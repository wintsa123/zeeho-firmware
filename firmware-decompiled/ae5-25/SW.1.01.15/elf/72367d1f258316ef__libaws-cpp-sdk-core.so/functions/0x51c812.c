// 功能：判断是否启用 PQ KEM 扩展：调用曲线/组查询并设置连接相关字段，返回状态；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051c812
// 地址：0x51c812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051c812(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_11 [5];

  if ((**(byte **)(param_1 + 4) & 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    local_11[0] = 0;
    iVar2 = FUN_00484ba0(param_2,local_11);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else if ((local_11[0] < 5) && (*(ushort *)(&DAT_00685804 + (uint)local_11[0] * 2) < 0x4001)) {
      *(byte *)(param_1 + 0x6d0) = local_11[0];
      uVar3 = FUN_004a3d48(param_1,*(undefined2 *)(&DAT_00685804 + (uint)local_11[0] * 2));
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
