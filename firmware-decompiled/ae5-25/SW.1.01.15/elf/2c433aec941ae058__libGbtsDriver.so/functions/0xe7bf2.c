// 功能：QCA6125 补丁 0x22572，遍历两组上下文，分别以长度 0x38 和 0x4c 交给同一处理入口，清理 0x28 字节表项与全局标志。
// 名称：FUN_000e7bf2
// 地址：0xe7bf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x22572 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7bf2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;

  (*(code *)*_DAT_000226b4)(0x20);
  iVar1 = _DAT_00022674;
  uVar4 = 0;
  do {
    uVar2 = _DAT_0002266c;
    uVar5 = _DAT_00022688;
    while( true ) {
      func_0x00020c80(uVar2,0x38);
      func_0x00020c80(uVar5,0x4c);
      puVar3 = (undefined4 *)(uVar4 * 0x28 + iVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      uVar4 = uVar4 + 1 & 0xff;
      puVar3[9] = 0;
      if (1 < uVar4) {
        func_0x00020c80(_DAT_000226d4,_DAT_000226d0);
        func_0x00020c80(_DAT_000226d8,0x7c8);
        puVar3 = _DAT_00022694;
        *_DAT_00022694 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        (*(code *)*_DAT_000226ac)();
        (*(code *)*_DAT_000226b0)();
        *_DAT_0002269c = 0;
        return;
      }
      if (uVar4 == 0) break;
      uVar2 = _DAT_00022680;
      uVar5 = _DAT_00022684;
    }
  } while( true );
}
