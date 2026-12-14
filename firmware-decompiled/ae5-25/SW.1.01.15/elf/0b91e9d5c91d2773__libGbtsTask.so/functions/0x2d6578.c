// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、FUN_002d64d8、FUN_002d5990、FUN_002d5684、FUN_002d57cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d6578
// 地址：0x2d6578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d6578(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,char param_8,char param_9,
                 undefined2 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 local_34 [2];
  undefined4 local_30;
  int local_2c;

  iVar4 = param_1 + 0x40;
  local_2c = __stack_chk_guard;
  local_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  iVar1 = CsrCmnListSearch(iVar4,CsrBtGattFindConnInstFromAddress,&local_44);
  if (param_9 == '\0') {
    *(undefined4 *)(param_6 + 0xc) = local_44;
    *(undefined4 *)(param_6 + 0x10) = uStack_40;
    *(undefined4 *)(param_6 + 0x14) = uStack_3c;
  }
  *(undefined4 *)(param_6 + 0x24) = param_5;
  *param_10 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_002d64d8(param_1,param_6,param_8,param_10);
  }
  else if (((*(ushort *)(iVar1 + 0x18) & 0x18) == 0) == param_7) {
    local_34[0] = *(undefined2 *)(iVar1 + 0x44);
    local_30 = param_5;
    iVar3 = CsrCmnListSearch(iVar4,CsrBtGattConnInstFindConnectedBtConnGattId,local_34);
    if (iVar3 == 0) {
      if (*(short *)(iVar1 + 8) == 1) {
        *(undefined4 *)(param_6 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
        FUN_002d5990(iVar1,param_6);
        uVar2 = 0xc;
      }
      else {
        iVar3 = FUN_002d5684(param_1,param_8);
        if (iVar3 == 0) {
          if ((param_8 == '\x01') &&
             ((param_9 != '\0' ||
              (iVar4 = CsrCmnListSearch(iVar4,CsrBtGattConnInstFindConnectingLeMasterWhiteList,0),
              iVar4 != 0)))) {
            iVar1 = FUN_002d57cc(param_1,param_6 + 0x20);
            if (iVar1 == 0) {
              uVar2 = 9;
              *param_10 = 4;
            }
            else {
              uVar2 = 0x3fff;
            }
          }
          else {
            uVar2 = 0x3fff;
            *(undefined4 *)(param_6 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
          }
        }
        else {
          uVar2 = 9;
          *param_10 = 8;
        }
      }
    }
    else {
      uVar2 = 0x14;
      if (param_9 == '\0') {
        uVar2 = 9;
        *param_10 = 0x11;
      }
    }
  }
  else {
    uVar2 = 9;
    *param_10 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
