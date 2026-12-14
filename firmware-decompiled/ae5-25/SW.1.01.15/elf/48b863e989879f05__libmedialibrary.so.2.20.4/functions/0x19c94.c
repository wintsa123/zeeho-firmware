// 功能：实现 selectMediaItemByCollectionType：查询、读取或获取所需数据；调用 media_library::MediaLibDBImpl::selectMediaItemByCollectionType、operator_new、iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl、db_select_by_collection_type、__android_log_print，使用字符串 "mediaLibraryDB"，根据条件分支处理，返回…
// 名称：selectMediaItemByCollectionType
// 地址：0x19c94
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::selectMediaItemByCollectionType(media_library::MediaCollectionType,
   char const*) */

iAP2MediaItemGroupImpl * __thiscall
media_library::MediaLibDBImpl::selectMediaItemByCollectionType
          (MediaLibDBImpl *this,undefined4 param_2,undefined4 param_3)

{
  iAP2MediaItemGroupImpl *this_00;
  int iVar1;
  iAP2MediaItemGroupImpl *piVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  this_00 = operator_new(0x24);
  iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl(this_00);
  iVar1 = db_select_by_collection_type
                    (*(undefined4 *)(this + 0x128),param_2,param_3,this_00,selectCallback,uVar3);
  piVar2 = this_00;
  if (iVar1 != 0) {
    __android_log_print(6,"mediaLibraryDB","%s error !","selectMediaItemByCollectionType");
    piVar2 = (iAP2MediaItemGroupImpl *)0x0;
    (**(code **)(*(int *)this_00 + 4))(this_00);
  }
  return piVar2;
}
