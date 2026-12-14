// 功能：实现 webinspector_receive_with_timeout：查询、读取或获取所需数据；调用 debug_info_real、property_list_service_receive_plist_with_timeout、plist_free、plist_dict_get_item、plist_get_data_val，使用字符串 "webinspector_receive_with_timeout"，并访问全局量 LAB_0001ddfa，根据条件分支处理。
// 名称：webinspector_receive_with_timeout
// 地址：0x1dda8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 webinspector_receive_with_timeout(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  void *__src;
  size_t __n;
  int iVar2;
  void *__ptr;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_38;
  void *local_34;
  undefined8 local_30;

  __ptr = (void *)0x0;
  uVar3 = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  iVar4 = 0;
  local_30 = 0;
  debug_info_real("webinspector_receive_with_timeout","src/webinspector.c",0xb7,
                  "Receiving webinspector message...");
  do {
    iVar2 = property_list_service_receive_plist_with_timeout(*param_1,&local_38,param_3);
    if (4 < iVar2 + 4U) {
      iVar2 = -0x100;
LAB_0001ddfa:
      debug_info_real("webinspector_receive_with_timeout","src/webinspector.c",0xbd,
                      "Could not receive message, error %d",iVar2);
      plist_free(local_38);
      return 0xfffffffd;
    }
    if ((iVar2 != 0) || (local_38 == 0)) goto LAB_0001ddfa;
    iVar2 = plist_dict_get_item(local_38,"WIRFinalMessageKey");
    if (iVar2 == 0) {
      iVar2 = plist_dict_get_item(local_38,"WIRPartialMessageKey");
      if (iVar2 == 0) {
        debug_info_real("webinspector_receive_with_timeout","src/webinspector.c",199,
                        "ERROR: Unable to read message key.");
        plist_free(local_38);
        return 0xfffffffe;
      }
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    plist_get_data_val(iVar2,&local_34,&local_30);
    __src = local_34;
    if (local_34 == (void *)0x0) {
LAB_0001de84:
      debug_info_real("webinspector_receive_with_timeout","src/webinspector.c",0xd3,
                      "ERROR: Unable to get the inner plist binary data.");
      free(__ptr);
      __ptr = local_34;
      goto LAB_0001de9e;
    }
    __n = (size_t)local_30;
    iVar2 = local_30._4_4_ + -1 + (uint)((size_t)local_30 != 0);
    bVar5 = iVar2 == 0;
    if (iVar2 == 0) {
      bVar5 = (size_t)local_30 != 0;
    }
    if (!bVar5) goto LAB_0001de84;
    if (__ptr == (void *)0x0) {
      __ptr = malloc((size_t)local_30);
    }
    else {
      __ptr = realloc(__ptr,(size_t)local_30 + uVar3);
    }
    memcpy((void *)(uVar3 + (int)__ptr),__src,__n);
    free(__src);
    local_34 = (void *)0x0;
    if (local_38 != 0) {
      plist_free();
      local_38 = 0;
    }
    bVar5 = CARRY4(uVar3,(size_t)local_30);
    uVar3 = uVar3 + (size_t)local_30;
    iVar4 = iVar4 + local_30._4_4_ + (uint)bVar5;
    local_30 = 0;
  } while (!bVar1);
  if (uVar3 != 0 || iVar4 != 0) {
    plist_from_bin(__ptr,uVar3,param_2);
    if (*param_2 == 0) {
      debug_info_real("webinspector_receive_with_timeout","src/webinspector.c",0xf6,
                      "Error restoring the final plist.");
LAB_0001de9e:
      free(__ptr);
      return 0xfffffffe;
    }
    debug_plist_real("webinspector_receive_with_timeout","src/webinspector.c",0xfb);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return 0;
}
