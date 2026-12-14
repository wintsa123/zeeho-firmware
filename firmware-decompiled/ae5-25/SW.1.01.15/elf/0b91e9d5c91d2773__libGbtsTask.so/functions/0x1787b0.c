// 功能：实现 CsrBtHfInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_get_ioCapability、ap_get_module、CsrBtScSetSecInLevel，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfInit
// 地址：0x1787b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfInit(undefined4 *param_1)

{
  int iVar1;
  undefined2 *__s;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (undefined2 *)CsrPmemAlloc(0x74);
  *param_1 = __s;
  memset(__s,0,0x74);
  *__s = 0xaa;
  ap_get_ioCapability();
  ap_get_module();
  iVar2 = ap_get_module();
  if (iVar2 - 0x8701U < 4) {
    uVar4 = 100;
  }
  else {
    uVar4 = 0x74;
  }
  CsrBtScSetSecInLevel(__s + 0x1c,1,0,uVar4,0,1);
  iVar2 = ap_get_module();
  if (iVar2 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  else {
    uVar4 = 100;
  }
  CsrBtScSetSecOutLevel(__s + 0x1d,1,0,uVar4,0,1);
  __s[0x26] = 0x38f;
  __s[0x2c] = 0xffff;
  *(undefined4 *)(__s + 0x28) = 8000;
  *(undefined4 *)(__s + 0x2a) = 8000;
  uVar4 = ap_get_module();
  switch(uVar4) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
    uVar3 = 0x8060;
    break;
  default:
    uVar3 = 0x60;
  }
  *(undefined1 *)(__s + 1) = 0xff;
  *(undefined1 *)((int)__s + 3) = 0xff;
  iVar2 = __stack_chk_guard;
  __s[0x2d] = uVar3;
  *(undefined1 *)(__s + 0x2e) = 0xff;
  *(undefined1 *)(__s + 0x32) = 2;
  *(undefined1 *)(__s + 0x33) = 0x8c;
  *(undefined4 *)(__s + 0x34) = 3;
  *(undefined4 *)(__s + 0x36) = 0;
  __s[0x38] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
