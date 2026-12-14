// 功能：QCA6125 补丁 0x4a35c，当前类型为 4 时检查全局状态并限制对应记录参数，按条件通过 0x13960 槽提交结果。
// 名称：FUN_0010f9dc
// 地址：0x10f9dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4a35c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f9dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  iVar1 = _DAT_0004a50c;
  if (*(char *)(_DAT_0004a4f4 + 10) == '\x04') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(_DAT_0004a4d4 + 3);
  }
  if (((*(char *)(_DAT_0004a50c + 0x1e) != '\x01') && (*(char *)(_DAT_0004a510 + 9) != '\0')) &&
     (uVar4 = _DAT_0004a514,
     iVar2 = (*(code *)*_DAT_0004a518)(_DAT_0004a514,param_1,param_2,uVar3,_DAT_0004a514,param_1),
     iVar2 == 0xff)) {
    if (*(int *)(_DAT_0004a51c + 0x48) == 0) {
      iVar2 = (*(code *)*_DAT_0004a520)(uVar4,0);
      if (iVar2 == 0) {
        return;
      }
      if (7 < *(byte *)(iVar1 + 0xc)) {
        *(undefined1 *)(iVar1 + 0xc) = 7;
      }
    }
    (*(code *)*_DAT_0004a524)(uVar4,param_1,param_2,uVar3);
  }
  return;
}
