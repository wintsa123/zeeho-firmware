// 功能：构造 FPCBK_AddTranCtlFlg 对象。
// 名称：FPCBK_AddTranCtlFlg
// 地址：0x196c8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCBK_AddTranCtlFlg::FPCBK_AddTranCtlFlg() */

FPCBK_AddTranCtlFlg * __thiscall
spfileplayer::FPCBK_AddTranCtlFlg::FPCBK_AddTranCtlFlg(FPCBK_AddTranCtlFlg *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b474;
  *(undefined4 *)(this + 4) = 1;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
