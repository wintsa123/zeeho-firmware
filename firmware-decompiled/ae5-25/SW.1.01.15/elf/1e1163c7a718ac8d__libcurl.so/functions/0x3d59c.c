// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ee0、FUN_00021ef8、FUN_0003d4e4、FUN_0003d108、FUN_00020e30，使用字符串 "No known authentication mechanisms supported"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d59c
// 地址：0x3d59c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d59c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_1c [2];

  local_1c[0] = 0;
  iVar1 = FUN_00021ee0(param_2 + 0x29c,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 0;
    return 0;
  }
  if ((int)((uint)(*(byte *)(param_2 + 0x2b4) & *(byte *)(param_2 + 0x2b5)) << 0x1d) < 0) {
    iVar1 = FUN_00021ef8(param_2 + 0x29c,param_1,0,local_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_1c[0] == 1) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 5;
      return 0;
    }
  }
  iVar1 = 0;
  if (local_1c[0] == 0) {
    uVar2 = (uint)(*(byte *)(param_2 + 0x2b4) & *(byte *)(param_2 + 0x2b5));
    if ((int)(uVar2 << 0x1e) < 0) {
      if (*(int *)(param_1 + 0xb84) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0003d4e4(param_1,param_2);
      }
    }
    else if ((int)(uVar2 << 0x1f) < 0) {
      iVar1 = FUN_0003d108(param_1,param_2);
    }
    else {
      FUN_00020e30(param_1,"No known authentication mechanisms supported");
      iVar1 = 0x43;
    }
  }
  return iVar1;
}
