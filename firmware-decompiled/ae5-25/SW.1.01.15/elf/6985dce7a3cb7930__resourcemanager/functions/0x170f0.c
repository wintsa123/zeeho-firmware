// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_00016ffc、android::SortedVectorImpl::indexOf、FUN_000170c4、__android_log_assert，使用字符串 "%s: key not found"，并访问全局量 DAT_00025447，根据条件分支处理。
// 名称：FUN_000170f0
// 地址：0x170f0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_000170f0(void *param_1,String8 *param_2)

{
  int iVar1;
  String8 aSStack_44 [4];
  undefined1 auStack_40 [48];

  android::String8::String8(aSStack_44,param_2);
  FUN_00016ffc(auStack_40);
  iVar1 = android::SortedVectorImpl::indexOf(param_1);
  FUN_000170c4(aSStack_44);
  if (-1 < iVar1) {
    return iVar1 * 0x34 + *(int *)((int)param_1 + 4) + 4;
  }
  __android_log_assert
            (&DAT_00025447,0,"%s: key not found",
             "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = resourcemanager::MeasuredResourceNode]"
            );
  android::String8::~String8(aSStack_44);
  do {
    __cxa_end_cleanup();
    FUN_000170c4(aSStack_44);
  } while( true );
}
