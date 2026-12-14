// 功能：QCA6574 补丁 0x2499e，按模式检查每个八字节记录的 +6 或 +7 字段，将保留项向前压紧并重写有效项数。
// 名称：FUN_000e461a
// 地址：0xe461a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x2499e 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000e461a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(char *)((int)param_1 + 5) != '\0')) {
    iVar1 = 0;
    iVar2 = 0;
    if (*(char *)((int)param_1 + 5) != '\0') {
      do {
        if (param_2 == 1) {
          if (*(char *)(iVar1 * 8 + iVar3 + 6) != -1) goto LAB_000249c8;
        }
        else if (*(byte *)(iVar1 * 8 + iVar3 + 7) >> 2 != 0) {
LAB_000249c8:
          if (iVar2 != iVar1) {
            func_0x00025950(iVar2 * 8 + iVar3,iVar1 * 8 + iVar3);
          }
          iVar2 = iVar2 + 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)((int)param_1 + 5));
    }
    *(char *)((int)param_1 + 5) = (char)iVar2;
  }
  return;
}
