// 功能：功能未能确认；函数体调用了 FUN_0008a950、FUN_0008b934。
// 名称：FUN_0001d6d4
// 地址：0x1d6d4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001d6d4(uint *param_1,char *param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)0x0;
  for (; *param_2 != '\0'; param_2 = param_2 + iVar1 + 1) {
    if ((param_3 & *param_1) != 0) {
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_000a750b;
      }
      FUN_0008a950("%s%s",puVar2,param_2);
      param_3 = param_3 & ~*param_1;
      puVar2 = param_4;
    }
    param_1 = param_1 + 1;
    iVar1 = FUN_0008b934(param_2);
  }
  return param_3;
}
