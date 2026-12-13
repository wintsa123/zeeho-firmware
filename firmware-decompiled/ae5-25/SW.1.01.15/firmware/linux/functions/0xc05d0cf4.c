// 功能：功能未能确认；USB 设备的注册路径（usb_function_register），调用 mutex_lock、mutex_unlock。
// 名称：usb_function_register
// 地址：0xc05d0cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_function_register(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *__s2;

  mutex_lock(&DAT_c08296c0);
  if ((undefined4 **)DAT_c08296cc != &DAT_c08296cc) {
    __s2 = (char *)*param_1;
    puVar4 = DAT_c08296cc;
    do {
      iVar3 = strcmp((char *)puVar4[-2],__s2);
      if (iVar3 == 0) {
        uVar5 = 0xffffffef;
        goto LAB_c05d0d4c;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c08296cc);
  }
  piVar1 = DAT_c08296d0;
  uVar5 = 0;
  param_1[2] = &DAT_c08296cc;
  piVar2 = param_1 + 2;
  param_1[3] = DAT_c08296d0;
  DAT_c08296d0 = piVar2;
  *piVar1 = (int)(param_1 + 2);
LAB_c05d0d4c:
  mutex_unlock(&DAT_c08296c0);
  return uVar5;
}
