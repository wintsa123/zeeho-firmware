// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_0033fa10、FUN_00340694、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0033e8ea，根据条件分支处理。
// 名称：FUN_0033e718
// 地址：0x33e718
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0033e718(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint *puVar7;
  uint uVar8;
  void *__dest;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_40;
  uint *local_34;
  int local_30;
  int *local_2c;

  uVar8 = *(uint *)(param_4 + 0x1c);
  local_2c = *(int **)(param_4 + 0x18);
  if ((int)uVar8 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_30 = (int)local_2c + uVar8;
  if ((int)uVar8 < 4) {
    uVar3 = 0xfffffff8;
    iVar1 = 0;
    piVar2 = local_2c;
  }
  else {
    piVar2 = local_2c + 1;
    uVar8 = uVar8 - 4;
    iVar1 = *local_2c;
    uVar3 = iVar1 - 8;
  }
  if (uVar8 < 0x49) {
    puVar5 = (ushort *)((int)piVar2 + uVar8);
  }
  else {
    puVar5 = (ushort *)(piVar2 + 0x12);
  }
  uVar8 = local_30 - (int)puVar5;
  if ((int)uVar8 < 4) {
    local_40 = 0;
    puVar6 = puVar5;
  }
  else {
    puVar6 = puVar5 + 2;
    local_40 = *(int *)puVar5;
    uVar8 = local_30 - (int)puVar6;
  }
  if ((int)uVar8 < 2) {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    uVar8 = local_30 - (int)(puVar6 + 1);
    uVar10 = (uint)*puVar6;
    if ((int)uVar8 < 2) {
      uVar11 = 0;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar11 = (uint)puVar6[1];
      uVar8 = local_30 - (int)(puVar6 + 2);
      puVar6 = puVar6 + 2;
    }
  }
  if ((int)uVar8 < 1) {
    uVar12 = 0;
  }
  else {
    uVar8 = local_30 - ((int)puVar6 + 1);
    uVar12 = (uint)(byte)*puVar6;
    puVar6 = (ushort *)((int)puVar6 + 1);
  }
  if (1 < uVar8) {
    uVar8 = 2;
  }
  local_34 = (uint *)((int)puVar6 + uVar8);
  if (local_30 - (int)local_34 < 1) {
    uVar8 = 0;
  }
  else {
    local_34 = (uint *)((int)local_34 + 1);
    uVar8 = (uint)*(byte *)((int)puVar6 + uVar8);
  }
  if (1 < uVar3) {
    av_log(param_1,0x10,"texture data version %i is unsupported\n",iVar1);
    return -0x45574150;
  }
  if (uVar12 == 8) {
    *(undefined4 *)(param_1 + 0x8c) = 0xb;
  }
  else {
    if ((uVar12 - 0x10 & 0xffffffef) != 0) {
      av_log(param_1,0x10,"depth of %i is unsupported\n",uVar12);
      return -0x45574150;
    }
    *(undefined4 *)(param_1 + 0x8c) = 0x1e;
  }
  iVar1 = FUN_0033fa10(param_1,uVar10,uVar11);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  __dest = (void *)*param_2;
  iVar1 = param_2[8];
  param_2[0x16] = 1;
  if (uVar12 == 8) {
    puVar4 = (uint *)(param_2[1] + -4);
    puVar9 = (uint *)(param_2[1] + 0x3fc);
    uVar8 = local_30 - (int)local_34;
    do {
      while (3 < (int)uVar8) {
        puVar7 = local_34 + 1;
        uVar3 = *local_34;
        uVar8 = local_30 - (int)puVar7;
        puVar4 = puVar4 + 1;
        *puVar4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8) >> 8 |
                  uVar3 & 0xff000000;
        local_34 = puVar7;
        if (puVar4 == puVar9) goto LAB_0033e8ea;
      }
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != puVar9);
LAB_0033e8ea:
    if (uVar8 < uVar11 * uVar10) {
      return -0x41444e49;
    }
    if (uVar8 < 5) {
      local_34 = (uint *)((int)local_34 + uVar8);
    }
    else {
      local_34 = local_34 + 1;
    }
    if (uVar11 != 0) {
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        uVar3 = local_30 - (int)local_34;
        if (uVar10 <= (uint)(local_30 - (int)local_34)) {
          uVar3 = uVar10;
        }
        memcpy(__dest,local_34,uVar3);
        local_34 = (uint *)((int)local_34 + uVar3);
        __dest = (void *)((int)__dest + iVar1);
      } while (uVar8 != uVar11);
    }
  }
  else if (uVar12 == 0x10) {
    if ((uint)(local_30 - (int)local_34) < 5) {
      local_34 = (uint *)((int)local_34 + (local_30 - (int)local_34));
    }
    else {
      local_34 = local_34 + 1;
    }
    if (local_40 != 0x31545844) {
      if (local_40 == 0x33545844) {
        if ((uint)(local_30 - (int)local_34) < (uVar11 >> 2) * (uVar10 >> 2) * 0x10) {
          return -0x41444e49;
        }
        FUN_00308e30(&local_34,__dest,uVar10,uVar11,iVar1);
        goto LAB_0033e840;
      }
      if ((local_40 != 0) || (-1 < (int)(uVar8 << 0x1f))) goto LAB_0033e88a;
    }
    if ((uint)(local_30 - (int)local_34) < (uVar11 >> 2) * (uVar10 >> 2) * 8) {
      return -0x41444e49;
    }
    FUN_00308aa8(&local_34,__dest,uVar10,uVar11,iVar1);
  }
  else if (uVar12 == 0x20) {
    if (1 < local_40 - 0x15U) {
LAB_0033e88a:
      av_log(param_1,0x10,"unsupported d3d format (%08x)\n",local_40);
      return -0x45574150;
    }
    uVar8 = local_30 - (int)local_34;
    if (uVar8 < uVar11 * uVar10 * 4) {
      return -0x41444e49;
    }
    if (uVar11 != 0) {
      uVar3 = 0;
      while( true ) {
        uVar3 = uVar3 + 1;
        if (uVar10 << 2 <= uVar8) {
          uVar8 = uVar10 << 2;
        }
        memcpy(__dest,local_34,uVar8);
        local_34 = (uint *)((int)local_34 + uVar8);
        if (uVar3 == uVar11) break;
        uVar8 = local_30 - (int)local_34;
        __dest = (void *)((int)__dest + iVar1);
      }
    }
  }
LAB_0033e840:
  *param_3 = 1;
  return *(int *)(param_4 + 0x1c);
}
