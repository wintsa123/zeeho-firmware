// 功能：查询设备介质是否变化：包装调用 media_changed 回调并返回变化标志。
// 名称：cdrom_media_changed
// 地址：0xc05b6de0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_media_changed(int *param_1)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*(int *)(*param_1 + 0x10) == 0)) ||
     (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x18))) {
    return 0;
  }
  uVar1 = media_changed(param_1,0);
  return uVar1;
}
