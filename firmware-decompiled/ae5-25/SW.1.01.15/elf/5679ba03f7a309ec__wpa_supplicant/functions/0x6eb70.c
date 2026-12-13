// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0006eb70
// 地址：0x6eb70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006eb70(undefined4 param_1,undefined1 param_2,void *param_3,size_t param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  void *pvVar3;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = param_2;
  pcVar2 = (char *)FUN_00020f7a(param_1,1);
  *pcVar2 = (char)param_4 + '\x02';
  if (param_3 == (void *)0x0) {
    pvVar3 = (void *)FUN_00020f7a(param_1,param_4);
    memset(pvVar3,0,param_4);
    return;
  }
  pvVar3 = (void *)FUN_00020f7a(param_1,param_4);
  memcpy(pvVar3,param_3,param_4);
  return;
}
