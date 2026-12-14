// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getsockname、accept、FUN_00020dc4、FUN_00020e30、FUN_0003c1f0，使用字符串 "Error accept()ing server connect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027328
// 地址：0x27328
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00027328(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_a8;
  socklen_t local_a4;
  sockaddr asStack_a0 [8];

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x10c);
  local_a8 = -1;
  local_a4 = 0x80;
  iVar1 = getsockname(iVar3,asStack_a0,&local_a4);
  if (iVar1 == 0) {
    local_a4 = 0x80;
    local_a8 = accept(iVar3,asStack_a0,&local_a4);
  }
  if (local_a8 == -1) {
    FUN_00020dc4(param_1,"Error accept()ing server connect");
    return 0x1e;
  }
  FUN_00020e30(param_1,"Connection accepted from server");
  *(byte *)(iVar2 + 0x1b1) = *(byte *)(iVar2 + 0x1b1) & 0xdf;
  FUN_0003c1f0(local_a8,1);
  iVar1 = FUN_0001c7ec(param_1,iVar2,1,&local_a8);
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x174) != 0)) {
    FUN_0003bd58(param_1,1);
    iVar3 = (**(code **)(param_1 + 0x174))(*(undefined4 *)(param_1 + 0x178),local_a8,1);
    FUN_0003bd58(param_1,0);
    if (iVar3 != 0) {
      FUN_0001cafc(param_1,1);
      FUN_0001caf0(param_1,iVar2,1);
      iVar1 = 0x2a;
    }
  }
  return iVar1;
}
