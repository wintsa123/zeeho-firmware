// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ee0、FUN_00021ef8、FUN_00020e30、FUN_0003414c，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000342a4
// 地址：0x342a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000342a4(int param_1,int param_2)

{
  int iVar1;
  int local_14;

  if (-1 < (int)((uint)*(byte *)(param_2 + 0x2c7) << 0x1e)) {
    iVar1 = FUN_00021ee0(param_2 + 0x290,param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_00021ef8(param_2 + 0x290,param_1,(*(byte *)(param_2 + 0x2c7) & 0x1f) >> 4,
                           &local_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_14 == 1) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 5;
        return 0;
      }
      if (((int)((uint)*(byte *)(param_2 + 0x2c7) << 0x1c) < 0) ||
         (-1 < (int)((uint)*(byte *)(param_2 + 0x2c5) << 0x1f))) {
        FUN_00020e30(param_1,"No known authentication mechanisms supported");
        return 0x43;
      }
      if (*(int *)(param_1 + 0xb84) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
        return 0;
      }
      iVar1 = FUN_0003414c(param_1,param_2 + 0xdc,param_2 + 0xe0);
      return iVar1;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
  return 0;
}
