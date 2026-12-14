// 功能：实现 X509v3_addr_add_inherit：设置、写入或发送数据；调用 FUN_00165ca4、ASN1_NULL_new，操作全局量 LAB_0016602e，根据条件分支处理，返回处理结果。
// 名称：X509v3_addr_add_inherit
// 地址：0x166004
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509v3_addr_add_inherit(void)

{
  int iVar1;
  ASN1_NULL *pAVar2;
  int *piVar3;

  iVar1 = FUN_00165ca4();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != (int *)0x0)) {
    if (*piVar3 == 1) {
      if (piVar3[1] != 0) {
        return 0;
      }
    }
    else if (*piVar3 == 0) {
      if (piVar3[1] != 0) {
        return 1;
      }
    }
    else if (piVar3[1] != 0) goto LAB_0016602e;
    pAVar2 = ASN1_NULL_new();
    piVar3[1] = (int)pAVar2;
    if (pAVar2 != (ASN1_NULL *)0x0) {
      piVar3 = *(int **)(iVar1 + 4);
LAB_0016602e:
      *piVar3 = 0;
      return 1;
    }
  }
  return 0;
}
