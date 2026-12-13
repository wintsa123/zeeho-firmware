// 功能：功能未能确认；可见对 indexOfKey、__android_log_assert 的调用。
// 名称：valueFor
// 地址：0x21e0c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::KeyedVector<resourcemanager::MetaData, std::shared_ptr<resourcemanager::ResourceArbiter>
   >::valueFor(resourcemanager::MetaData const&) const */

int android::
    KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>::
    valueFor(MetaData *param_1)

{
  int iVar1;

  iVar1 = indexOfKey(param_1);
  if (iVar1 < 0) {
    iVar1 = __android_log_assert
                      (&DAT_00025bba,0,"%s: key not found",
                       "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = resourcemanager::MetaData; VALUE = std::shared_ptr<resourcemanager::ResourceArbiter>]"
                      );
  }
  return *(int *)(param_1 + 4) + iVar1 * 0x10 + 8;
}
