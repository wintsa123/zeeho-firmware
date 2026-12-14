// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001bb820、FUN_001bb9a4、CsrMblkDestroy、CsrMblkMallocCreateMeta、CsrBtWriteUint8Val，操作全局量 LAB_001bbe9c、DAT_0047f2ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bbe28
// 地址：0x1bbe28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bbe28(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;

  sVar1 = *(short *)(param_1 + 2);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  local_2c = __stack_chk_guard;
  if (sVar1 == 1) {
    iVar3 = FUN_001bb820(param_1 + 6);
    if (iVar3 != 0) {
      sVar1 = *(short *)(iVar3 + 8);
      goto joined_r0x001bbfee;
    }
    if (((*(short *)(param_1 + 6) == (short)bnep_local_addr) &&
        (*(short *)(param_1 + 8) == bnep_local_addr._2_2_)) &&
       (*(short *)(param_1 + 10) == bnep_local_addr._4_2_)) goto LAB_001bbe9c;
    if (DAT_0047f2ac == 0x1115) {
      sVar1 = *(short *)(DAT_0047f2a8 + 8);
      goto joined_r0x001bbfee;
    }
  }
  else {
joined_r0x001bbfee:
    if (sVar1 == 0) {
LAB_001bbe9c:
      if (-1 < (int)((uint)DAT_0047f2e9 << 0x1f)) {
        iVar3 = FUN_001bb9a4(*(undefined2 *)(param_1 + 4),param_1 + 6,uVar6);
        if (iVar3 == 0) {
          CsrMblkDestroy(uVar6);
        }
        goto LAB_001bbe76;
      }
    }
    else {
      for (piVar5 = (int *)DAT_0047f2a8; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        if (*(short *)(piVar5 + 2) == sVar1) {
          if ((*(byte *)(piVar5 + 4) & 7) == 1) {
            bVar7 = true;
            if (*(short *)(param_1 + 6) == *(short *)((int)piVar5 + 0x12)) {
              bVar7 = *(int *)(param_1 + 8) != piVar5[5];
            }
            if ((*(short *)(param_1 + 0xc) == (short)bnep_local_addr) &&
               (*(short *)(param_1 + 0xe) == bnep_local_addr._2_2_)) {
              bVar8 = *(short *)(param_1 + 0x10) != bnep_local_addr._4_2_;
            }
            else {
              bVar8 = true;
            }
            local_30[0] = 0;
            uVar2 = CsrMblkMallocCreateMeta(&local_34,(bVar7 + bVar8) * '\x06' + '\x03',local_30);
            if (param_2 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = 0x80;
            }
            local_38 = local_34;
            if (bVar7 == false) {
              if (bVar8 == false) {
                CsrBtWriteUint8Val(&local_38,uVar4 | 2);
              }
              else {
                CsrBtWriteUint8Val(&local_38,uVar4 | 3);
                CsrBtWriteBnepAddr(&local_38,param_1 + 0xc);
              }
            }
            else if (bVar8 == false) {
              CsrBtWriteUint8Val(&local_38,uVar4 | 4);
              CsrBtWriteBnepAddr(&local_38,param_1 + 6);
            }
            else {
              CsrBtWriteUint8Val(&local_38,uVar4);
              CsrBtWriteBnepAddr(&local_38,param_1 + 6);
              CsrBtWriteBnepAddr(&local_38,param_1 + 0xc);
            }
            CsrBtWriteUint16Val(&local_38,*(undefined2 *)(param_1 + 4));
            uVar6 = CsrMblkJoinChain(uVar2,uVar6);
            iVar3 = FUN_001bbb48(uVar6,piVar5);
            if (iVar3 == 0) {
              CsrMblkDestroy(uVar6);
            }
            goto LAB_001bbe76;
          }
          break;
        }
      }
    }
  }
  CsrMblkDestroy(uVar6);
LAB_001bbe76:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
