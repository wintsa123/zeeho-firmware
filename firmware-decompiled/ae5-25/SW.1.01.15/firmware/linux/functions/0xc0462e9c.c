// 功能：回写并等待指定 range：先检查/发起 writeback，再调用 filemap_fdatawait_range，合并返回错误。
// 名称：filemap_write_and_wait_range
// 地址：0xc0462e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int filemap_write_and_wait_range
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = filemap_check_errors();
    return iVar1;
  }
  uVar4 = 1;
  uVar3 = __filemap_fdatawrite_range();
  iVar1 = (int)uVar3;
  if (iVar1 == -5) {
    return -5;
  }
  iVar2 = filemap_fdatawait_range
                    (param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,param_5,param_6,uVar4);
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}
