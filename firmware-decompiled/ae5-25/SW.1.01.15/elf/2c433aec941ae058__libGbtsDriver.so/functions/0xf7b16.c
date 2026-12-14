// 功能：QCA6125 补丁 0x32496，申请两字节消息，成功时写入 1、送入 0x57fbc 队列并触发 0x2000000 事件。
// 名称：FUN_000f7b16
// 地址：0xf7b16
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32496 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7b16(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)(*(code *)*_DAT_00032704)(2);
  puVar1 = _DAT_00032774;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 1;
    (*(code *)*puVar1)(puVar2,_DAT_00032770);
    (*(code *)*_DAT_00032730)(*_DAT_0003272c,0x2000000);
  }
  return;
}
