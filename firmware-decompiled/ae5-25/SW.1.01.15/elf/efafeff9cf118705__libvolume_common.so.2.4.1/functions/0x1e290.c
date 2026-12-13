// 功能：BnInterface：查询 LocalInterface。
// 名称：queryLocalInterface
// 地址：0x1e290
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::queryLocalInterface(android::String16
   const&) */

String16 *
android::BnInterface<volume::IVolumeManagerNotifier>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  int *in_r1;
  int *in_r2;
  uint uVar2;
  uint uVar3;

  iVar1 = *in_r2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(iVar1 + -0xc);
  }
  if (volume::IVolumeManagerNotifier::descriptor == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(volume::IVolumeManagerNotifier::descriptor + -0xc);
  }
  iVar1 = strzcmp16(iVar1,(uVar2 >> 1) - 1,volume::IVolumeManagerNotifier::descriptor,
                    (uVar3 >> 1) - 1);
  if (iVar1 == 0) {
    iVar1 = *in_r1;
    *(int **)param_1 = in_r1;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)in_r1));
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
