// 功能：实现 gzsetparams：处理相关业务逻辑；调用 FUN_00017ff8、FUN_00017f38、deflateParams，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzsetparams
// 地址：0x182f4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzsetparams(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) || (*(int *)(param_1 + 0x5c) != 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
    if ((*(int *)(param_1 + 0x48) != param_2) || (*(int *)(param_1 + 0x4c) != param_3)) {
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(param_1 + 0x58) = 0;
        iVar1 = FUN_00017ff8(param_1,param_2,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54),param_4);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        if ((*(int *)(param_1 + 0x68) != 0) && (iVar1 = FUN_00017f38(param_1,1), iVar1 == -1)) {
          return *(undefined4 *)(param_1 + 0x5c);
        }
        deflateParams(param_1 + 100,param_2,param_3);
      }
      *(int *)(param_1 + 0x48) = param_2;
      *(int *)(param_1 + 0x4c) = param_3;
    }
  }
  return uVar2;
}
