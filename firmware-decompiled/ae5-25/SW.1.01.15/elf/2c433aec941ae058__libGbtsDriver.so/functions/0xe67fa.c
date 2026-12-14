// 功能：QCA6125 补丁 0x2117a，按配置数量遍历 0x28 字节记录，跳过空项，依据首半字是否为 0x2000 调用两组回调调整状态。
// 名称：FUN_000e67fa
// 地址：0xe67fa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2117a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e67fa(short *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;

  iVar2 = _DAT_000214ec;
  sVar1 = *param_1;
  uVar3 = 0;
  if (*(char *)(_DAT_000214ec + 0x1e) != '\0') {
    do {
      if (*(int *)(_DAT_000214f0 + uVar3 * 0x28) != 0) {
        if (sVar1 == 0x2000) {
          (*(code *)*_DAT_000214f8)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),2);
          (*(code *)*_DAT_000214fc)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),8);
          *(undefined1 *)(_DAT_000214d8 + 1) = 1;
        }
        else if (sVar1 == 0x1000) {
          (*(code *)*_DAT_000214f8)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),8);
          (*(code *)*_DAT_000214fc)((char)*(undefined2 *)(_DAT_000214f4 + uVar3 * 2),2);
          *(undefined1 *)(_DAT_000214d8 + 1) = 2;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < *(byte *)(iVar2 + 0x1e));
  }
  return;
}
