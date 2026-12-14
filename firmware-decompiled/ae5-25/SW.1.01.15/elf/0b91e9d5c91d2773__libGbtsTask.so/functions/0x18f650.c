// 功能：实现 CsrBtSdInitDiServiceRecordV13Struct：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdInitDiServiceRecordV13Struct
// 地址：0x18f650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdInitDiServiceRecordV13Struct(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  param_1[4] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  iVar2 = __stack_chk_guard;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
