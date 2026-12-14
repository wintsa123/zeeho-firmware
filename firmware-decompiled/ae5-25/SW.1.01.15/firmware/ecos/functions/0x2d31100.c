// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c066、FUN_ram_02d30eac、FUN_ram_02d30eba，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d31100
// 地址：0x2d31100
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d31100(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_14c [4];
  undefined4 local_148;

  if (0 < param_2) {
    if (param_2 == param_3) {
      return 0;
    }
    if (param_2 <= param_3) {
      local_148 = 0;
      uVar1 = FUN_ram_02e6c066((param_3 - param_2) + param_1,param_1,param_2);
      iVar2 = FUN_ram_02d30eac(auStack_14c,uVar1,param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_ram_02d30eba(auStack_14c,0,local_148,param_1,param_3,0,1);
        iVar2 = iVar2 * (uint)(iVar2 < 0);
      }
      return iVar2;
    }
  }
  return -1;
}
