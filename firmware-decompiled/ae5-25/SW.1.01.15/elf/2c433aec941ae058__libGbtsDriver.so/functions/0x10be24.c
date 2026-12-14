// 功能：QCA6125 补丁 0x467a4，根据全局模式选择原处理或统计分支，形成带消息 +0x12、+0x14 字段的 0x15 通知。
// 名称：FUN_0010be24
// 地址：0x10be24
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x467a4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010be24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uStack_10;

  iVar3 = _DAT_00046894;
  if (-1 < (int)((uint)*(byte *)(_DAT_0004688c + 6) << 0x1c)) {
    uStack_10 = param_4;
    func_0x000561d8();
    return;
  }
  cVar1 = *(char *)(param_1 + 0x12);
  cVar2 = *(char *)(_DAT_00046890 + 8);
  *(char *)(param_1 + 0x12) = cVar2;
  if (cVar2 == *(char *)(iVar3 + 0x17)) {
    uVar4 = 0x1e;
  }
  else {
    uVar4 = 0x1f;
  }
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfb;
  if (cVar2 != cVar1) {
    uStack_10 = (uint)CONCAT12(uVar4,CONCAT11(cVar2,*(undefined1 *)(param_1 + 0x14)));
    (*(code *)*_DAT_00046888)(0x15,&uStack_10);
  }
  return;
}
