// 功能：实现 xmlExpExpDerive：处理相关业务逻辑；调用 FUN_00070ff8、FUN_00075164，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlExpExpDerive
// 地址：0x758b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpExpDerive(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1 != 0) {
      if (param_3 == 0) {
        uVar2 = 0;
      }
      else {
        if (((-1 < (int)((uint)*(byte *)(param_3 + 1) << 0x1f)) ||
            ((int)((uint)*(byte *)(param_2 + 1) << 0x1f) < 0)) &&
           (iVar1 = FUN_00070ff8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8)),
           iVar1 != 0)) {
          uVar2 = FUN_00075164(param_1,param_2,param_3,param_4);
          return uVar2;
        }
        uVar2 = forbiddenExp;
      }
    }
  }
  return uVar2;
}
