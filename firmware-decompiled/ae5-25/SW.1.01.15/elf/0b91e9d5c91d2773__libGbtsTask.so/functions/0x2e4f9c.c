// 功能：实现 CsrBtGattValidateBtConnIdByMtu：检查条件或比较数据并返回判断结果；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattValidateBtConnIdByMtu
// 地址：0x2e4f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattValidateBtConnIdByMtu(int *param_1,int param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int local_2c [2];
  int local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_2c[0] = param_3;
  if (param_3 == 0x10000) {
    uVar1 = 0xffff;
    *param_4 = 0;
  }
  else if ((((*param_1 == param_2) ||
            (local_24 = param_3, local_20 = param_2,
            iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindBtConnGattId,&local_24),
            iVar2 == 0)) &&
           (iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedBtConnId,local_2c)
           , iVar2 == 0)) || (*(short *)(iVar2 + 8) != 1)) {
    uVar1 = 0;
    *param_4 = 0;
  }
  else {
    *param_4 = *(undefined2 *)(iVar2 + 0x44);
    uVar1 = *(undefined2 *)(iVar2 + 0x28);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
