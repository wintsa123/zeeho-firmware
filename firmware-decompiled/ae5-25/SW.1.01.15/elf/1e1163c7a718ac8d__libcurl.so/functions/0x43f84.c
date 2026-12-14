// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ee0、FUN_00021ef8、FUN_00020e30，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043f84
// 地址：0x43f84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00043f84(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  iVar2 = *(int *)(param_1 + 0xc);
  if ((int)((uint)*(byte *)(iVar2 + 0x2ac) << 0x1b) < 0) {
    iVar1 = FUN_00021ee0(iVar2 + 0x290,param_1);
    if (iVar1 != 0) {
      iVar2 = FUN_00021ef8(iVar2 + 0x290,param_1,0,local_14);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_14[0] == 1) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 6;
        return 0;
      }
      FUN_00020e30(param_1,"No known authentication mechanisms supported");
      return 0x43;
    }
    iVar2 = *(int *)(param_1 + 0xc);
  }
  *(undefined4 *)(iVar2 + 0x2a4) = 0;
  return 0;
}
