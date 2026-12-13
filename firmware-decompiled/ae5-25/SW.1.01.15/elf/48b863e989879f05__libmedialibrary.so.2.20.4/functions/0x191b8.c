// 功能：MediaLibDBImpl：移除 MediaItem。
// 名称：removeMediaItem
// 地址：0x191b8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::removeMediaItem(unsigned long long) */

undefined4 media_library::MediaLibDBImpl::removeMediaItem(ulonglong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = (int)param_1;
  iVar2 = db_remove_item(*(undefined4 *)(iVar1 + 0x128));
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x120);
    uVar3 = 0;
    if (iVar2 < 1) {
      __android_log_print(6,"mediaLibraryDB","%s fetal error,mCurItemCount:%d !","removeMediaItem",
                          iVar2,(int)(param_1 >> 0x20));
    }
    else {
      *(int *)(iVar1 + 0x120) = iVar2 + -1;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
