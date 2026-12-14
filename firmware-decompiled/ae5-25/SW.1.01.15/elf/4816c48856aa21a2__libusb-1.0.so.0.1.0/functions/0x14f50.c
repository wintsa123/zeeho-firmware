// 功能：实现 libusb_get_active_config_descriptor：查询、读取或获取所需数据；调用 FUN_00019a7c、FUN_00013230、FUN_00014654、malloc、FUN_00014714，使用字符串 "libusb_get_active_config_descriptor"，并访问全局量 DAT_0001c334，根据条件分支处理。
// 名称：libusb_get_active_config_descriptor
// 地址：0x14f50
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_get_active_config_descriptor(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [2];
  ushort local_36;

  local_48 = 0;
  iVar1 = FUN_00019a7c(param_1,auStack_44,9,&local_48);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    if (iVar1 < 9) {
      iVar2 = -1;
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_active_config_descriptor",
                   "short config descriptor read %d/%d",iVar1,9);
    }
    else {
      FUN_00014654(auStack_44,&DAT_0001c334,auStack_38,local_48);
      __ptr = malloc((uint)local_36);
      if (__ptr == (void *)0x0) {
        iVar2 = -0xb;
      }
      else {
        iVar2 = FUN_00019a7c(param_1,__ptr,(uint)local_36,&local_48);
        if (-1 < iVar2) {
          iVar2 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),__ptr,iVar2,local_48,param_2);
        }
        free(__ptr);
      }
    }
  }
  return iVar2;
}
