// 功能：QCA6125 补丁 0x51ef6，构造八字节新项，表指针为空时先获取缓冲区，写入后递增 +5 计数，失败路径返回 −1。
// 名称：FUN_00117576
// 地址：0x117576
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51ef6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00117576(int *param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_18 [6];
  undefined1 uStack_12;
  undefined1 uStack_11;

  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    func_0x000556ec(auStack_18);
    uStack_11 = 0;
    uStack_12 = param_3;
    if (*param_1 == 0) {
      iVar2 = (*(code *)*_DAT_000521ec)(_DAT_000521e8,1);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        return -1;
      }
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
    if ((uint)*(byte *)((int)param_1 + 5) < (uint)*(byte *)(param_1 + 1)) {
      func_0x00055b48(*param_1 + (uint)*(byte *)((int)param_1 + 5) * 8,auStack_18);
      cVar1 = *(char *)((int)param_1 + 5);
      *(char *)((int)param_1 + 5) = cVar1 + '\x01';
      return cVar1;
    }
  }
  return -1;
}
