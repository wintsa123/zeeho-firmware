// 功能：实现 _findDumpInfo：查询、读取或获取所需数据；调用 AudioAutoDump::_findDumpInfo、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
