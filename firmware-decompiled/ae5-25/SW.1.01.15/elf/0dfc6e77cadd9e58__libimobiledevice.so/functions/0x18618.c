// 功能：实现 pair_record_import_key_with_name：处理相关业务逻辑；调用 plist_dict_get_item、plist_get_node_type、plist_get_data_val、malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pair_record_import_key_with_name
// 地址：0x18618
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 pair_record_import_key_with_name(int param_1,undefined4 param_2,undefined4 *param_3)

{
  void *__ptr;
  size_t __n;
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  void *pvStack_24;
  undefined8 uStack_20;

  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    pvStack_24 = (void *)0x0;
    uStack_20 = 0;
    iVar1 = plist_dict_get_item();
    if ((iVar1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 7)) {
      uVar3 = 0xfffffffe;
    }
    else {
      plist_get_data_val(iVar1,&pvStack_24,&uStack_20);
      __n = (size_t)uStack_20;
      __dest = malloc((size_t)uStack_20);
      __ptr = pvStack_24;
      *param_3 = __dest;
      memcpy(__dest,pvStack_24,__n);
      param_3[1] = __n;
      free(__ptr);
      pvStack_24 = (void *)0x0;
    }
    if (pvStack_24 != (void *)0x0) {
      free(pvStack_24);
    }
  }
  return uVar3;
}
