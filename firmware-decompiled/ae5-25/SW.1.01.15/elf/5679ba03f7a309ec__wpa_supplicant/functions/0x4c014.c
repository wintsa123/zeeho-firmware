// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2b5 处的操作。
// 名称：FUN_0004c014
// 地址：0x4c014
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004c014(int *param_1)

{
  int iVar1;

  if ((*(char *)((int)param_1 + 0xad6) != '\0') &&
     (iVar1 = FUN_0004886c(param_1 + 0x2b4), iVar1 == 0)) {
    FUN_000204c8(2,"P2P: Removing pending group interface %s",(int)param_1 + 0xad6);
    if (*(code **)(param_1[0x6a] + 0xf4) != (code *)0x0) {
      (**(code **)(param_1[0x6a] + 0xf4))(param_1[0x4a],param_1[0x2cf],(int)param_1 + 0xad6);
    }
    param_1[0x2b4] = 0;
    *(undefined2 *)(param_1 + 0x2b5) = 0;
    *(undefined1 *)((int)param_1 + 0xad6) = 0;
    *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) & 0xef;
  }
  return;
}
