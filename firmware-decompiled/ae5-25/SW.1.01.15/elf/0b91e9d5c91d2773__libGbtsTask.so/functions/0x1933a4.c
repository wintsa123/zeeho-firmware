// 功能：实现 CsrBtSdUtilEirValidate：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilEirValidate
// 地址：0x1933a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001933de) */

void CsrBtSdUtilEirValidate(int param_1,uint param_2)

{
  int iVar1;

  if (1 < param_2) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + *(byte *)(param_1 + iVar1) + 1;
    } while (iVar1 + 2U <= param_2);
  }
  return;
}
