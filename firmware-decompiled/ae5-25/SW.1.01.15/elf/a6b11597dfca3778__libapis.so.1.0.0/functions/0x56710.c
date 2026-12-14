// 功能：销毁 WifiStaInfo 指针列表：从尾到头对每个非空指针调用 WifiStaInfo 析构再 operator delete，最后释放 QListData 共享块。
// 名称：FUN_00056710
// 地址：0x56710
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00056710(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  WifiStaInfo *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(WifiStaInfo **)pDVar2;
    if (this != (WifiStaInfo *)0x0) {
      WifiControl::WifiStaInfo::~WifiStaInfo(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
