// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081e60、FUN_00088644、FUN_0009971e，根据条件分支处理，返回处理结果。
// 名称：FUN_00097c34
// 地址：0x97c34
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097c34(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint uStack_18;

  iVar1 = FUN_00081e60(param_1,&local_20);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = FUN_00088644(local_20,uStack_18 | param_2,local_1c), -1 < iVar2)) &&
     (local_20 == 10)) {
    local_24 = 1;
    FUN_0009971e(iVar2,0x29,0x1a,&local_24,4);
  }
  return iVar2;
}
