// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0001a5d0
// 地址：0x1a5d0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a5d0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_4 != 0xffffffff || param_3 != 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x67c);
    bVar2 = uVar1 <= param_4;
    if (param_4 == uVar1) {
      bVar2 = *(uint *)(param_1 + 0x678) <= param_3;
    }
    if (!bVar2) {
      __android_log_print(5,"StreamObject",
                          "[SOBJ ERR] seek_ptr(%llu) < psobj->input_media.start_ptr(%llu) at line %d\n"
                          ,0x656,param_3,param_4,*(uint *)(param_1 + 0x678),uVar1,0x656);
      return 0xffffffff;
    }
    uVar1 = *(uint *)(param_1 + 0x674);
    bVar2 = param_4 <= uVar1;
    if (uVar1 == param_4) {
      bVar2 = param_3 <= *(uint *)(param_1 + 0x670);
    }
    if (!bVar2) {
      __android_log_print(5,"StreamObject",
                          "[SOBJ ERR] seek_ptr(%llu) > psobj->input_media.end_ptr(%llu) at line %d\n"
                          ,0x65b,param_3,param_4,*(uint *)(param_1 + 0x670),uVar1,0x65b);
      return 0xffffffff;
    }
  }
  return 0;
}
