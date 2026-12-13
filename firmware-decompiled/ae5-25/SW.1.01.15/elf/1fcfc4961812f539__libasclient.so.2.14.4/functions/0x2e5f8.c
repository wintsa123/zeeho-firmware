// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：_findDumpInfo
// 地址：0x2e5f8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_findDumpInfo(AudioDumpInfo&) */

AudioDumpInfo * AudioAutoDump::_findDumpInfo(AudioDumpInfo *param_1)

{
  AudioDumpInfo AVar1;
  int iVar2;
  undefined4 *puVar3;
  AudioDumpInfo *pAVar4;

  if ((undefined1 *)mDumpInfoList_abi_cxx11_._0_4_ != mDumpInfoList_abi_cxx11_) {
    AVar1 = *param_1;
    puVar3 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
    do {
      pAVar4 = (AudioDumpInfo *)puVar3[2];
      if ((*pAVar4 == AVar1) &&
         (iVar2 = strcmp((char *)(param_1 + 1),(char *)(pAVar4 + 1)), iVar2 == 0)) {
        return pAVar4;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != (undefined4 *)mDumpInfoList_abi_cxx11_);
  }
  return (AudioDumpInfo *)0x0;
}
