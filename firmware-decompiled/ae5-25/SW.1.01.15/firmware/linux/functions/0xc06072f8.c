// 功能：查找 HID 设备中的 LED 输出字段：遍历 report 链表与字段 usage，命中 LED 类型字段返回该字段指针，未找到返回 0。
// 名称：hidinput_get_led_field
// 地址：0xc06072f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidinput_get_led_field(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar6 = *(int **)(param_1 + 0x448);
  do {
    if (piVar6 == (int *)(param_1 + 0x448)) {
      return 0;
    }
    piVar5 = piVar6 + 3;
    iVar7 = 0;
    if (piVar6[0x104] != 0) {
      do {
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
        if (*(int *)(iVar2 + 0x10) != 0) {
          iVar4 = *(int *)(iVar2 + 0xc);
          iVar3 = 0;
          do {
            pcVar1 = (char *)(iVar4 + 0xe);
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0x14;
            if (*pcVar1 == '\x11') {
              return iVar2;
            }
          } while (*(int *)(iVar2 + 0x10) != iVar3);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != piVar6[0x104]);
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
