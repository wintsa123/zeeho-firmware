// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_mime_data、curl_mime_filedata、curl_mime_data_cb、curl_mime_init、curl_mime_subparts，操作全局量 LAB_00036668、LAB_00036666，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000365f0
// 地址：0x365f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000365f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  switch(*(undefined4 *)(param_3 + 8)) {
  case 0:
    break;
  case 1:
    iVar3 = curl_mime_data(param_2,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x40));
    goto joined_r0x00036708;
  case 2:
    iVar3 = curl_mime_filedata(param_2,*(undefined4 *)(param_3 + 0x10));
    if (iVar3 != 0x1a) goto joined_r0x00036708;
    break;
  case 3:
    iVar3 = curl_mime_data_cb(param_2,*(undefined4 *)(param_3 + 0x1c),
                              *(undefined4 *)(param_3 + 0x40),*(undefined4 *)(param_3 + 0x44),
                              *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
                              *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20));
joined_r0x00036708:
    if (iVar3 != 0) goto LAB_00036668;
    break;
  case 4:
    iVar1 = curl_mime_init();
    if (iVar1 != 0) {
      iVar3 = curl_mime_subparts(param_2,iVar1);
      iVar4 = *(int *)(*(int *)(param_3 + 0x20) + 4);
      if (iVar3 == 0 && iVar4 != 0) {
        do {
          iVar3 = curl_mime_addpart(iVar1);
          if (iVar3 == 0) goto LAB_00036666;
          iVar3 = FUN_000365f0(param_1,iVar3,iVar4);
          iVar4 = *(int *)(iVar4 + 4);
        } while (iVar3 == 0 && iVar4 != 0);
      }
      goto joined_r0x00036708;
    }
    goto LAB_00036666;
  default:
    iVar3 = 0x2b;
    goto LAB_00036668;
  }
  if (*(int *)(param_3 + 0x2c) != 0) {
    iVar1 = FUN_00042f20();
    if (iVar1 == 0) {
LAB_00036666:
      iVar3 = 0x1b;
      goto LAB_00036668;
    }
    iVar3 = curl_mime_headers(param_2,iVar1,1);
    if (iVar3 != 0) {
      curl_slist_free_all(iVar1);
      goto LAB_00036668;
    }
  }
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_3 + 0x58);
  iVar3 = curl_mime_type(param_2,uVar2);
  if (((iVar3 == 0) && (iVar3 = curl_mime_name(param_2,*(undefined4 *)(param_3 + 0x38)), iVar3 == 0)
      ) && (iVar3 = curl_mime_filename(param_2,*(undefined4 *)(param_3 + 0x34)), iVar3 == 0)) {
    return 0;
  }
LAB_00036668:
  FUN_00035f90(param_2);
  return iVar3;
}
