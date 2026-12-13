// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：CsrIsSpace
// 地址：0x2918f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029193a) */

void CsrIsSpace(undefined4 param_1)

{
  switch(param_1) {
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x20:
    break;
  default:
  }
  return;
}
