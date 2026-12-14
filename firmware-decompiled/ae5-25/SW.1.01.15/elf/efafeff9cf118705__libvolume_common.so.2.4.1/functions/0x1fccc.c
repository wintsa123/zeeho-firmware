// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::String8::String8、operator_new、volume::VolumeMbr::VolumeMbr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fccc
// 地址：0x1fccc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

int * FUN_0001fccc(int *param_1,int param_2,undefined **param_3,String8 *param_4,String8 *param_5,
                  String8 *param_6,String8 *param_7,String8 *param_8,String8 *param_9,
                  String8 *param_10,String8 *param_11,String8 *param_12)

{
  undefined **ppuVar1;
  undefined1 *puVar2;
  VolumeMbr *this;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  int iVar6;

  ppuVar1 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xe));
    ppuVar1 = &volume::Volume::VTT;
  }
  puVar5 = ppuVar1[1];
  puVar3 = ppuVar1[2];
  *param_1 = (int)puVar5;
  *(undefined **)((int)param_1 + *(int *)(puVar5 + -0xc)) = puVar3;
  if (param_2 == 0) {
    puVar2 = *param_3;
  }
  else {
    puVar2 = volume::Volume::vtable + 0xc;
  }
  *param_1 = (int)puVar2;
  if (param_2 == 0) {
    puVar4 = param_3[3];
    iVar6 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar6 = 0x38;
    puVar4 = volume::Volume::vtable + 0x54;
  }
  *(undefined1 **)((int)param_1 + iVar6) = puVar4;
  android::String8::String8((String8 *)(param_1 + 1),param_4);
  android::String8::String8((String8 *)(param_1 + 2),param_5);
  android::String8::String8((String8 *)(param_1 + 3),param_6);
  android::String8::String8((String8 *)(param_1 + 4),param_7);
  android::String8::String8((String8 *)(param_1 + 5),param_8);
  android::String8::String8((String8 *)(param_1 + 6),param_9);
  android::String8::String8((String8 *)(param_1 + 7),param_10);
  android::String8::String8((String8 *)(param_1 + 8),param_11);
  param_1[9] = 0;
  android::String8::String8((String8 *)(param_1 + 10));
  android::String8::String8((String8 *)(param_1 + 0xb));
  android::String8::String8((String8 *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 0xd) = 0;
  this = operator_new(0x24);
  volume::VolumeMbr::VolumeMbr(this,param_12);
  android::sp<volume::VolumeMbr>::operator=((sp<volume::VolumeMbr> *)(param_1 + 9),this);
  return param_1;
}
