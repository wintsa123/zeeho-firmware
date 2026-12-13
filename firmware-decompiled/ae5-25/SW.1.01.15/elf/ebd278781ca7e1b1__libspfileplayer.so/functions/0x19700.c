// 功能：构造 FPCBK_RmTranCtlFlg 对象。
// 名称：FPCBK_RmTranCtlFlg
// 地址：0x19700
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCBK_RmTranCtlFlg::FPCBK_RmTranCtlFlg() */

FPCBK_RmTranCtlFlg * __thiscall
spfileplayer::FPCBK_RmTranCtlFlg::FPCBK_RmTranCtlFlg(FPCBK_RmTranCtlFlg *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b488;
  *(undefined4 *)(this + 4) = 2;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
