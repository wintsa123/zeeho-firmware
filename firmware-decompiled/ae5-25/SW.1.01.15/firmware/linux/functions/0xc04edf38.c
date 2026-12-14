// 功能：创建由设备资源管理的 debugfs seq_file：devm_kmalloc 分配 show 回调与设备上下文，再调用 debugfs_create_file 以 0444 权限建文件。
// 名称：debugfs_create_devm_seqfile
// 地址：0xc04edf38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
debugfs_create_devm_seqfile(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (0xfffff000 < param_3) {
    return 0xfffffffe;
  }
  puVar1 = (undefined4 *)devm_kmalloc(param_1,8,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_4;
    puVar1[1] = param_1;
    uVar2 = debugfs_create_file(param_2,0x124,param_3,puVar1,&DAT_c06dcb88);
  }
  return uVar2;
}
