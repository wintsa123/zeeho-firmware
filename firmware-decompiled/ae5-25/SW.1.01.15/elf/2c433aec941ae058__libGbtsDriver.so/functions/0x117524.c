// 功能：QCA6125 补丁 0x51ea4，用输入内容和第三参数构造八字节比较项，遍历表中有效记录并逐个比较。
// 名称：FUN_00117524
// 地址：0x117524
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51ea4 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_00117524(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [6];
  undefined1 uStack_12;
  undefined1 uStack_11;

  if ((*param_1 != 0) && (*(char *)((int)param_1 + 5) != '\0')) {
    func_0x000556ec(auStack_18);
    uStack_11 = 0;
    uVar2 = 0;
    uStack_12 = param_3;
    if (*(char *)((int)param_1 + 5) != '\0') {
      do {
        iVar1 = func_0x000555d8(auStack_18,*param_1 + uVar2 * 8,8);
        if (iVar1 == 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < *(byte *)((int)param_1 + 5));
    }
  }
  return 0xff;
}
