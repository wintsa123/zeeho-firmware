// 功能：格式化并输出带设备身份前缀的 printk 消息，设备为空时打印 NULL device 提示。
// 名称：__dev_printk
// 地址：0xc05837cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_printk(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  if (param_2 == 0) {
    printk("%s(NULL device *): %pV",param_1);
    return;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x44);
  if (((puVar2 == (undefined4 *)0x0) &&
      (puVar2 = *(undefined4 **)(param_2 + 0x40), puVar2 == (undefined4 *)0x0)) &&
     (puVar2 = *(undefined4 **)(param_2 + 0x120), puVar2 == (undefined4 *)0x0)) {
    puVar3 = &DAT_c07556d8;
  }
  else {
    puVar3 = (undefined1 *)*puVar2;
  }
  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 8);
  }
  dev_printk_emit(*(byte *)(param_1 + 1) - 0x30,param_2,"%s %s: %pV",puVar3,iVar1,param_3);
  return;
}
