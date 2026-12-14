// 功能：实现 op_class_pref_deinit：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：op_class_pref_deinit
// 地址：0x4611c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void op_class_pref_deinit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar3 + 0x924) != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar3 + 0x924);
      if (*(int *)(iVar1 + iVar2) != 0) {
        _rtw_mfree(*(int *)(iVar1 + iVar2),0x80,param_3,iVar1,param_4);
        iVar1 = *(int *)(iVar3 + 0x924);
        *(undefined4 *)(iVar1 + iVar2) = 0;
        param_3 = extraout_r2;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x4c);
    _rtw_mfree(*(undefined4 *)(iVar3 + 0x924),0x4c,param_3,iVar1,param_4);
    *(undefined4 *)(iVar3 + 0x924) = 0;
  }
  return;
}
