// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00048b7c
// 地址：0x48b7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048b7c(int param_1)

{
  undefined1 *puVar1;
  char *param0;
  uint uVar2;
  char local_160 [320];
  undefined1 auStack_20 [4];

  param0 = local_160;
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xcb0); uVar2 = uVar2 + 1) {
    puVar1 = (undefined1 *)
             snprintf(param0,(size_t)(auStack_20 + -(int)param0)," %d",
                      *(int *)(*(int *)(param_1 + 0xcac) + uVar2 * 4));
    if (((int)puVar1 < 0) || (auStack_20 + -(int)param0 <= puVar1)) break;
    param0 = param0 + (int)puVar1;
  }
  *param0 = '\0';
  FUN_00020a34(param_1,2,"P2P: Common group frequencies:%s",local_160);
  return;
}
