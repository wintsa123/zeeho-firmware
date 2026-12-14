// 功能：QCA1023 补丁 0x21b42，当前消息匹配时清理标志、设置类型 0x43 和带高位的编号并重新入队，其他消息交给释放回调。
// 名称：FUN_000d4ede
// 地址：0xd4ede
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x21b42 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d4ede(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;

  pcVar1 = _DAT_00021e5c;
  if (*(undefined4 **)(_DAT_00021e5c + 0x14) == param_1) {
    if ((*_DAT_00021e5c != '\x01') && (*_DAT_00021e5c != '\x02')) {
      uVar3 = func_0x00025f38();
      return uVar3;
    }
    pcVar1[0x18] = '\0';
    pcVar1[0x19] = '\0';
    pcVar1[0x1a] = '\0';
    pcVar1[0x1b] = '\0';
    pcVar1[1] = '\0';
    *(undefined1 *)((int)param_1 + 0xe) = 0x43;
    if (pcVar1[4] == '\x01') {
      uVar4 = (ushort)_DAT_00021e70;
    }
    else {
      uVar4 = *(short *)(_DAT_00021e64 + 4) + 1U | 0x8000;
    }
    *(ushort *)((int)param_1 + 10) = uVar4;
    *(undefined2 *)(param_1 + 2) = 4;
    puVar2 = _DAT_00021e6c;
    *param_1 = *(undefined4 *)(_DAT_00021e68 + 0x34);
    (*(code *)*puVar2)(param_1,_DAT_00021e68);
  }
  else {
    (*(code *)*_DAT_00021e60)();
  }
  return 0;
}
