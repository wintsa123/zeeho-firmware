// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 android::RefBase::decStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x164c0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >::do_destroy(void*, unsigned
   int) const */

undefined8 __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::do_destroy
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this,void *param_1,
          uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;

  while (bVar3 = param_2 != 0, param_2 = param_2 - 1, bVar3) {
    puVar2 = (undefined4 *)((int)param_1 + 4);
    piVar1 = *(int **)param_1;
    param_1 = puVar2;
    if (piVar1 != (int *)0x0) {
      this = (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)
             android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
  }
  return CONCAT44(param_1,this);
}
