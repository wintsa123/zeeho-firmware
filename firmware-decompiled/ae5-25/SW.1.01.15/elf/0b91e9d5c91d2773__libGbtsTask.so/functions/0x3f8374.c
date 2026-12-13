// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8374
// 地址：0x3f8374
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003f8374(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    if (((&DAT_7a700012)[uVar3] == '\x03') || ((&DAT_7a700012)[uVar3] == '\x01')) {
      if (uVar3 == 0) {
        puVar1 = &DAT_05200001;
        puVar2 = &DAT_ad300001;
      }
      else {
        puVar1 = &DAT_7a380005;
        puVar2 = &DAT_7a380005;
      }
      FUN_003f8312(puVar1,puVar2,0,0,1);
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 2);
  return;
}
