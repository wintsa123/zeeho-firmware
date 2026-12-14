// 功能：实现 CsrBtGattCompareWhiteListWithAddrList：检查条件或比较数据并返回判断结果；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 LAB_002e42fc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattCompareWhiteListWithAddrList
// 地址：0x2e42c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattCompareWhiteListWithAddrList
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,ushort param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;

  uVar3 = (uint)param_7;
  local_38 = param_5;
  uStack_34 = param_6;
  local_2c = __stack_chk_guard;
  local_48 = param_1;
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  if (uVar3 == param_3) {
    if (uVar3 != 0) {
      iVar4 = ((uVar3 - 1 & 0xffff) + 1) * 0xc + param_8;
      do {
        iVar2 = CsrCmnListSearch(&local_48,CsrBtGattWhiteListFindAddr,param_8);
        if (iVar2 == 0) goto LAB_002e42fc;
        param_8 = param_8 + 0xc;
      } while (param_8 != iVar4);
    }
    uVar1 = 1;
  }
  else {
LAB_002e42fc:
    uVar1 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
