// 功能：实现 CsrBtScCmAclConnectIndAnyS：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtScAddAcl2List，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmAclConnectIndAnyS
// 地址：0x183d80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183dba) */

void CsrBtScCmAclConnectIndAnyS(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0x14) == 0xc0000) {
    CsrBtScAddAcl2List(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                       *(undefined4 *)(iVar1 + 0x10));
    return;
  }
  return;
}
