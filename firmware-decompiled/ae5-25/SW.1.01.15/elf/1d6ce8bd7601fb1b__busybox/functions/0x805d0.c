// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed0e、FUN_00085074、FUN_00098b08、FUN_00084db4、FUN_0009d462，使用字符串 "/dev/tty"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000805d0
// 地址：0x805d0
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000805d0(uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint local_20;
  uint *puStack_1c;

  puStack_1c = param_2;
  if (param_1 == 0xffffffff) {
    local_20 = param_1;
    iVar1 = FUN_0009ed0e(1);
    uVar3 = 0xffffffff;
    if (iVar1 == 0) {
      iVar1 = FUN_0009ed0e(2);
      if (iVar1 == 0) {
        iVar1 = FUN_0009ed0e();
        param_1 = 0;
        if (iVar1 == 0) {
          param_1 = FUN_00085074("/dev/tty",0);
          uVar3 = param_1;
        }
      }
      else {
        param_1 = 2;
      }
    }
    else {
      param_1 = 1;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  local_20 = 0;
  iVar1 = FUN_00098b08(param_1,0x5413,&local_20);
  bVar4 = iVar1 != 0 || (short)local_20 == 0;
  if (param_3 != (uint *)0x0) {
    uVar2 = local_20 & 0xffff;
    iVar1 = FUN_00084db4("LINES");
    if (iVar1 != 0) {
      uVar2 = FUN_0009d462();
    }
    bVar4 = iVar1 == 0 && bVar4;
    if (0x752d < uVar2 - 2) {
      uVar2 = 0x18;
    }
    *param_3 = uVar2;
  }
  if (param_2 != (uint *)0x0) {
    uVar2 = local_20 >> 0x10;
    iVar1 = FUN_00084db4("COLUMNS");
    if (iVar1 != 0) {
      bVar4 = false;
      uVar2 = FUN_0009d462();
    }
    if (0x752d < uVar2 - 2) {
      uVar2 = 0x50;
    }
    *param_2 = uVar2;
  }
  if (-1 < (int)uVar3) {
    FUN_0009ea74(uVar3);
  }
  return bVar4;
}
