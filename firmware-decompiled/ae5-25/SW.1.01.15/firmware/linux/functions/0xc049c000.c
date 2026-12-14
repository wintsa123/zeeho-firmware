// 功能：把用户路径解析到挂载点：getname_flags 复制路径名，path_mountpoint 按 LOOKUP_MOUNTPOINT 解析，restore_nameidata 恢复名字上下文并 putname。
// 名称：filename_mountpoint
// 地址：0xc049c000
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filename_mountpoint(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined1 auStack_a0 [56];
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined1 auStack_60 [48];
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_20;

  if (param_2 < 0xfffff001) {
    puStack_64 = auStack_60;
    iStack_2c = *(int *)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c);
    uStack_68 = 0;
    if (iStack_2c != 0) {
      uStack_68 = *(undefined4 *)(iStack_2c + 0x38);
    }
    *(undefined1 **)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c) = auStack_a0;
    uStack_30 = param_2;
    uStack_20 = param_1;
    uVar1 = path_mountpoint(auStack_a0,param_4 | 0x40,param_3);
    if (uVar1 == 0xfffffff6) {
      uVar1 = path_mountpoint(auStack_a0,param_4,param_3);
    }
    if (uVar1 == 0xffffff8c) {
      uVar1 = path_mountpoint(auStack_a0,param_4 | 0x20,param_3);
    }
    restore_nameidata();
    putname(param_2);
    param_2 = uVar1;
  }
  return param_2;
}
