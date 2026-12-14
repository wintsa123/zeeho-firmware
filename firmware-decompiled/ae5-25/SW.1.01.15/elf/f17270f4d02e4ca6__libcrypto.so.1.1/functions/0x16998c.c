// 功能：实现 X509v3_asid_inherits：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509v3_asid_inherits
// 地址：0x16998c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509v3_asid_inherits(int *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != (int *)0x0) {
    if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 != 0)) {
      bVar1 = false;
      if ((int *)param_1[1] != (int *)0x0) {
        return *(int *)param_1[1] == 0;
      }
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}
