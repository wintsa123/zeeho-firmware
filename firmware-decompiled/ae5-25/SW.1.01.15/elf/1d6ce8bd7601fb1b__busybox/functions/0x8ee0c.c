// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc、FUN_00086aac，操作全局量 DAT_000a0800，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ee0c
// 地址：0x8ee0c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ee0c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_78 [48];
  undefined4 local_48;

  software_interrupt(0);
  iVar1 = FUN_000850cc(param_1,&DAT_000a0800);
  if (-1 < iVar1) {
    software_interrupt(0);
    iVar2 = FUN_000850cc(iVar1,auStack_78);
    if (iVar2 == 0) {
      iVar1 = FUN_00086aac(0,local_48,1,1,iVar1);
      *param_2 = local_48;
    }
    else {
      iVar1 = -1;
    }
    software_interrupt(0);
    if (iVar1 != -1) {
      return iVar1;
    }
  }
  return 0;
}
