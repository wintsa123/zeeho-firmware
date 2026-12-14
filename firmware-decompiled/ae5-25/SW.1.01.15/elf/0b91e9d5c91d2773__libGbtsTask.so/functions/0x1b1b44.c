// 功能：实现 CsrBtCmRfcConnectReqExtHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_001b17f4、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRfcConnectReqExtHandler
// 地址：0x1b1b44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcConnectReqExtHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318324);
  }
  FUN_001b17f4(param_1,*(undefined2 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 4),
               *(undefined1 *)(iVar3 + 5),*(undefined2 *)(iVar3 + 6),*(undefined1 *)(iVar3 + 8),
               *(undefined1 *)(iVar3 + 9),*(undefined4 *)(iVar3 + 10),*(undefined4 *)(iVar3 + 0xe),
               *(undefined2 *)(iVar3 + 0x12),*(undefined4 *)(iVar3 + 0x18),
               *(undefined4 *)(iVar3 + 0x1c),*(undefined2 *)(iVar3 + 0x14),0,
               *(undefined1 *)(iVar3 + 0x20),*(undefined1 *)(iVar3 + 0x21),
               *(undefined1 *)(iVar3 + 0x22));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
