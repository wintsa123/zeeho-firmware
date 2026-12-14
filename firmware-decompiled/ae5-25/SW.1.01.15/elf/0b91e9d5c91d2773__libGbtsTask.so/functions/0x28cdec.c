// 功能：实现 CsrBtUtilSdrGetIndexForServiceUuid32：查询、读取或获取所需数据；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuid32、__stack_chk_fail，操作全局量 LAB_0028ce48，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilSdrGetIndexForServiceUuid32
// 地址：0x28cdec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetIndexForServiceUuid32(int param_1,int param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_30;
  int local_2c;

  uVar4 = 0;
  local_2c = __stack_chk_guard;
  if ((param_1 != 0) && (uVar1 = CsrBtUtilBllGetNofEntriesEx(), uVar1 != 0)) {
    uVar3 = 0;
    do {
      while (iVar2 = CsrBtUtilSdrGetServiceUuid32(param_1,uVar3,&local_30), iVar2 != 1) {
        uVar3 = uVar3 + 1;
        if (uVar1 <= uVar3) goto LAB_0028ce48;
      }
      if (param_2 == local_30) {
        *param_3 = (short)uVar3;
        uVar3 = uVar1;
      }
      uVar3 = uVar3 + 1;
      if (param_2 == local_30) {
        uVar4 = 1;
      }
    } while (uVar3 < uVar1);
  }
LAB_0028ce48:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
