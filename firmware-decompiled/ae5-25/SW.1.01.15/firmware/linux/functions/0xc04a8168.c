// 功能：seq_file 的 read 实现：加锁并校验缓存位置，必要时 traverse 重定位；若 seq->count 为空则调用 show 生成内容并处理溢出扩容；把缓冲区剩余数据 arm_copy_to_user 给用户（失败返回 -EFAULT），推进 count/from 与 64 位 read_pos，拼满缓冲区后更新 file 位置并返回读到的字节数
// 名称：seq_read
// 地址：0xc04a8168
// 组件：Linux
// 反编译器：Ghidra 12.2

uint seq_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  piVar8 = *(int **)(param_1 + 0x78);
  uStack_40 = param_3;
  uStack_3c = param_2;
  mutex_lock(piVar8 + 0xc);
  iVar5 = *(int *)(param_1 + 0x74);
  uVar1 = piVar8[9];
  piVar8[10] = *(int *)(param_1 + 0x70);
  piVar8[0xb] = iVar5;
  uVar4 = *param_4;
  uVar6 = param_4[1];
  if (uVar6 != uVar1 || uVar4 != piVar8[8]) {
    while( true ) {
      uVar10 = traverse(piVar8,uVar1,uVar4,uVar6);
      uVar1 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar4 = (uint)uVar10;
      if (uVar4 != 0xfffffff5) break;
      uVar4 = *param_4;
      uVar6 = param_4[1];
    }
    if (uVar4 != 0) {
      piVar8[8] = 0;
      iVar5 = 0;
      iVar2 = 0;
      piVar8[10] = 0;
      piVar8[6] = 0;
      piVar8[9] = 0;
      piVar8[0xb] = 0;
      piVar8[7] = 0;
      piVar8[3] = 0;
      goto LAB_c04a827c;
    }
    uVar1 = param_4[1];
    piVar8[8] = *param_4;
    piVar8[9] = uVar1;
  }
  if (*piVar8 == 0) {
    piVar8[1] = 0x1000;
    iVar5 = seq_buf_alloc();
    *piVar8 = iVar5;
    if (iVar5 == 0) {
      iVar5 = piVar8[10];
      uVar4 = 0xfffffff4;
      iVar2 = piVar8[0xb];
      goto LAB_c04a827c;
    }
  }
  uVar1 = piVar8[3];
  if (uVar1 == 0) {
LAB_c04a81aa:
    uStack_38 = piVar8[6];
    iStack_34 = piVar8[7];
    uVar6 = (**(code **)piVar8[0xf])(piVar8,&uStack_38);
    while (uVar6 != 0) {
      if (0xfffff000 < uVar6) {
        uVar4 = uVar6;
        goto LAB_c04a8248;
      }
      uVar4 = (**(code **)(piVar8[0xf] + 0xc))(piVar8,uVar6);
      if ((int)uVar4 < 0) goto LAB_c04a8248;
      if (uVar4 == 0) {
        uVar7 = piVar8[3];
        if (uVar7 == 0) goto LAB_c04a8306;
        if (uVar7 < (uint)piVar8[1]) {
          if (uStack_40 <= uVar7) goto LAB_c04a83ce;
          goto LAB_c04a838a;
        }
        (**(code **)(piVar8[0xf] + 4))(piVar8,uVar6);
        kvfree(*piVar8);
        piVar8[3] = 0;
        piVar8[1] = piVar8[1] << 1;
        iVar5 = seq_buf_alloc();
        *piVar8 = iVar5;
        if (iVar5 == 0) {
          uVar4 = 0xfffffff4;
          goto joined_r0xc04a8428;
        }
        piVar8[10] = 0;
        piVar8[0xb] = 0;
        uStack_38 = piVar8[6];
        iStack_34 = piVar8[7];
        uVar6 = (**(code **)piVar8[0xf])(piVar8,&uStack_38);
      }
      else {
        piVar8[3] = 0;
LAB_c04a8306:
        uVar6 = (**(code **)(piVar8[0xf] + 8))(piVar8,uVar6,&uStack_38);
        piVar8[6] = uStack_38;
        piVar8[7] = iStack_34;
      }
    }
    uVar6 = 0;
    uVar4 = 0;
LAB_c04a8248:
    (**(code **)(piVar8[0xf] + 4))(piVar8,uVar6);
    piVar8[3] = 0;
    goto joined_r0xc04a8428;
  }
  if (uStack_40 <= uVar1) {
    uVar1 = uStack_40;
  }
  uVar4 = *(uint *)(((uint)&uStack_40 & 0xffffe000) + 8);
  if (!CARRY4(uStack_3c,uVar1) && uStack_3c + uVar1 <= uVar4) {
    uVar4 = 0;
  }
  uVar6 = uVar1;
  if (uVar4 == 0) {
    uVar6 = arm_copy_to_user(uStack_3c,*piVar8 + piVar8[2],uVar1);
  }
  if (uVar6 != 0) {
    iVar5 = piVar8[10];
    uVar4 = 0xfffffff2;
    iVar2 = piVar8[0xb];
    goto LAB_c04a827c;
  }
  iVar5 = piVar8[3];
  piVar8[3] = iVar5 - uVar1;
  uStack_40 = uStack_40 - uVar1;
  if (iVar5 - uVar1 == 0) {
    uVar4 = piVar8[6];
    piVar8[6] = uVar4 + 1;
    piVar8[2] = 0;
    piVar8[7] = piVar8[7] + (uint)(0xfffffffe < uVar4);
  }
  else {
    piVar8[2] = piVar8[2] + uVar1;
  }
  if (uStack_40 != 0) {
    uStack_3c = uStack_3c + uVar1;
    goto LAB_c04a81aa;
  }
  if (uVar1 == 0) {
    uVar4 = 0;
    goto LAB_c04a8300;
  }
  goto LAB_c04a825a;
  while( true ) {
    iVar5 = (**(code **)(piVar8[0xf] + 0xc))(piVar8,uVar6);
    uVar3 = piVar8[3];
    if (piVar8[1] == uVar3 || iVar5 != 0) {
      piVar8[3] = uVar7;
      uVar3 = uVar7;
      if (iVar5 < 1) break;
    }
    uStack_38 = uStack_30;
    iStack_34 = iStack_2c;
    uVar7 = uVar3;
    if (uStack_40 <= uVar3) break;
LAB_c04a838a:
    uStack_30 = uStack_38;
    iStack_2c = iStack_34;
    uVar6 = (**(code **)(piVar8[0xf] + 8))(piVar8,uVar6,&uStack_30);
    if ((uVar6 == 0) || (0xfffff000 < uVar6)) break;
  }
LAB_c04a83ce:
  (**(code **)(piVar8[0xf] + 4))(piVar8,uVar6);
  uVar6 = uStack_40;
  if ((uint)piVar8[3] <= uStack_40) {
    uVar6 = piVar8[3];
  }
  uVar7 = *(uint *)(((uint)&uStack_40 & 0xffffe000) + 8);
  if (!CARRY4(uStack_3c,uVar6) && uStack_3c + uVar6 <= uVar7) {
    uVar7 = 0;
  }
  uVar3 = uVar6;
  if (uVar7 == 0) {
    uVar3 = arm_copy_to_user(uStack_3c,*piVar8,uVar6);
  }
  if (uVar3 == 0) {
    iVar5 = piVar8[3];
    uVar1 = uVar1 + uVar6;
    piVar8[3] = iVar5 - uVar6;
    if (iVar5 - uVar6 == 0) {
      bVar9 = 0xfffffffe < uStack_38;
      uStack_38 = uStack_38 + 1;
      iStack_34 = iStack_34 + (uint)bVar9;
    }
    else {
      piVar8[2] = uVar6;
    }
    piVar8[6] = uStack_38;
    piVar8[7] = iStack_34;
  }
  else {
    uVar4 = 0xfffffff2;
  }
joined_r0xc04a8428:
  if (uVar1 == 0) {
LAB_c04a8300:
    iVar5 = piVar8[10];
    iVar2 = piVar8[0xb];
    goto LAB_c04a827c;
  }
LAB_c04a825a:
  uVar4 = uVar1;
  uVar1 = *param_4;
  *param_4 = uVar1 + uVar4;
  param_4[1] = param_4[1] + (uint)CARRY4(uVar1,uVar4);
  uVar1 = piVar8[8];
  iVar5 = piVar8[10];
  iVar2 = piVar8[0xb];
  piVar8[8] = uVar1 + uVar4;
  piVar8[9] = piVar8[9] + (uint)CARRY4(uVar1,uVar4);
LAB_c04a827c:
  *(int *)(param_1 + 0x70) = iVar5;
  *(int *)(param_1 + 0x74) = iVar2;
  mutex_unlock(piVar8 + 0xc);
  return uVar4;
}
