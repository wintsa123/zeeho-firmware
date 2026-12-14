// 功能：实现 libusb_get_ss_endpoint_companion_descriptor：查询、读取或获取所需数据；调用 FUN_00014654、FUN_00013230、malloc，使用字符串 "libusb_get_ss_endpoint_companion_descriptor"，并访问全局量 DAT_0001c114，根据条件分支处理。
// 名称：libusb_get_ss_endpoint_companion_descriptor
// 地址：0x15200
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4
libusb_get_ss_endpoint_companion_descriptor(undefined4 param_1,int param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_24;
  char local_23;

  iVar5 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 0x10);
  *param_3 = 0;
  if (1 < iVar3) {
    do {
      FUN_00014654(iVar5,&DAT_0001c114,&local_24,0);
      uVar2 = (uint)local_24;
      if ((uVar2 < 2) || (iVar4 = iVar3 - uVar2, iVar3 < (int)uVar2)) {
        FUN_00013230(param_1,1,"libusb_get_ss_endpoint_companion_descriptor",
                     "invalid descriptor length %d",uVar2);
        return 0xffffffff;
      }
      if (local_23 == '0') {
        if (uVar2 < 6) {
          FUN_00013230(param_1,1,"libusb_get_ss_endpoint_companion_descriptor",
                       "invalid ss-ep-comp-desc length %d",uVar2);
          return 0xffffffff;
        }
        pvVar1 = malloc(6);
        *param_3 = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0xfffffff5;
        }
        FUN_00014654(iVar5,"bbbbw",pvVar1,0);
        return 0;
      }
      iVar5 = iVar5 + uVar2;
      iVar3 = iVar4;
    } while (1 < iVar4);
  }
  return 0xfffffffb;
}
