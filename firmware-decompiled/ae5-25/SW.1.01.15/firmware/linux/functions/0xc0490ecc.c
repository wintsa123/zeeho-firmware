// 功能：truncate 系统调用主体：user_path_at_empty 解析路径并调用 vfs_truncate，若返回 -ENOENT 则带重查标志重试一次后 path_put
// 名称：do_sys_truncate.part.0
// 地址：0xc0490ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_sys_truncate_part_0
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [12];

  iVar3 = 2;
  uVar2 = 1;
  while( true ) {
    uVar5 = user_path_at_empty(0xffffff9c,param_1,uVar2,auStack_28,0);
    iVar1 = (int)uVar5;
    if (iVar1 == 0) {
      iVar1 = vfs_truncate(auStack_28,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
      path_put(auStack_28);
    }
    if (iVar1 != -0x74) break;
    bVar4 = iVar3 == 1;
    uVar2 = 0x21;
    iVar3 = 1;
    if (bVar4) {
      return -0x74;
    }
  }
  return iVar1;
}
