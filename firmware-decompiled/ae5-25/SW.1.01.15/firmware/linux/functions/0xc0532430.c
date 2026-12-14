// 功能：带 augmented 回调的红黑树插入修复，旋转时回调更新子树信息
// 名称：__rb_insert_augmented
// 地址：0xc0532430
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rb_insert_augmented(uint *param_1,undefined4 *param_2,code *UNRECOVERED_JUMPTABLE)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  puVar1 = (uint *)*param_1;
  do {
    if (puVar1 == (uint *)0x0) {
      *param_1 = 1;
      return;
    }
    puVar5 = (uint *)*puVar1;
    if ((int)puVar5 << 0x1f < 0) {
      return;
    }
    puVar2 = (uint *)puVar5[1];
    if (puVar2 == puVar1) {
      puVar2 = (uint *)puVar5[2];
      if ((puVar2 == (uint *)0x0) || ((int)(*puVar2 << 0x1f) < 0)) {
        puVar4 = (uint *)puVar1[2];
        puVar2 = puVar4;
        if (param_1 == puVar4) {
          puVar2 = (uint *)param_1[1];
          puVar1[2] = (uint)puVar2;
          param_1[1] = (uint)puVar1;
          if (puVar2 != (uint *)0x0) {
            *puVar2 = (uint)puVar1 | 1;
          }
          *puVar1 = (uint)param_1;
          (*UNRECOVERED_JUMPTABLE)(puVar1,param_1);
          puVar2 = (uint *)param_1[2];
          puVar1 = puVar4;
        }
        puVar5[1] = (uint)puVar2;
        puVar1[2] = (uint)puVar5;
        goto joined_r0xc05324e4;
      }
    }
    else if ((puVar2 == (uint *)0x0) || ((int)(*puVar2 << 0x1f) < 0)) {
      puVar2 = (uint *)puVar1[1];
      if (param_1 == puVar2) {
        puVar4 = (uint *)param_1[2];
        puVar1[1] = (uint)puVar4;
        param_1[2] = (uint)puVar1;
        if (puVar4 != (uint *)0x0) {
          *puVar4 = (uint)puVar1 | 1;
        }
        *puVar1 = (uint)param_1;
        (*UNRECOVERED_JUMPTABLE)(puVar1,param_1);
        puVar4 = (uint *)param_1[1];
        puVar5[2] = (uint)puVar4;
        puVar2[1] = (uint)puVar5;
        puVar1 = puVar2;
        puVar2 = puVar4;
      }
      else {
        puVar5[2] = (uint)puVar2;
        puVar1[1] = (uint)puVar5;
      }
joined_r0xc05324e4:
      if (puVar2 != (uint *)0x0) {
        *puVar2 = (uint)puVar5 | 1;
      }
      uVar3 = *puVar5;
      *puVar1 = uVar3;
      uVar3 = uVar3 & 0xfffffffc;
      *puVar5 = (uint)puVar1;
      if (uVar3 == 0) {
        *param_2 = puVar1;
      }
      else if (puVar5 == *(uint **)(uVar3 + 8)) {
        *(uint **)(uVar3 + 8) = puVar1;
      }
      else {
        *(uint **)(uVar3 + 4) = puVar1;
      }
                    /* WARNING: Could not recover jumptable at 0xc053248c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(puVar5,puVar1);
      return;
    }
    *puVar2 = (uint)puVar5 | 1;
    *puVar1 = (uint)puVar5 | 1;
    puVar1 = (uint *)(*puVar5 & 0xfffffffc);
    *puVar5 = (uint)puVar1;
    param_1 = puVar5;
  } while( true );
}
