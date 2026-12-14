// 功能：实现 CsrBtGattCompareWhiteList：检查条件或比较数据并返回判断结果；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 LAB_002e429a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattCompareWhiteList
// 地址：0x2e4230
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattCompareWhiteList
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
               undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;

  local_38 = param_5;
  uStack_34 = param_6;
  local_60 = param_7;
  uStack_5c = param_8;
  local_58 = param_9;
  uStack_54 = param_10;
  local_50 = param_11;
  uStack_4c = param_12;
  local_2c = __stack_chk_guard;
  local_48 = param_1;
  uStack_44 = param_2;
  local_40 = param_3;
  uStack_3c = param_4;
  if (param_3 == param_9 && param_3 != 0) {
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      iVar1 = CsrCmnListSearch(&local_60,CsrBtGattWhiteListFindAddr,param_1 + 2);
      if (iVar1 == 0) goto LAB_002e429a;
    }
    uVar2 = 1;
  }
  else {
LAB_002e429a:
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
