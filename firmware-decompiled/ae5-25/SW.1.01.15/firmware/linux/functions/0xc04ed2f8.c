// 功能：打开 proxy_open。
// 名称：open_proxy_open
// 地址：0xc04ed2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 open_proxy_open(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  uVar3 = *(undefined4 *)(param_2 + 0xc);
  iVar1 = debugfs_use_file_start(uVar3,&uStack_1c);
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_2 + 0xc) + 100);
    if ((puVar2 == (undefined4 *)0x0) || (iVar1 = try_module_get(*puVar2), iVar1 == 0)) {
      warn_slowpath_fmt("fs/debugfs/file.c",0x74,"debugfs file owner did not clean up at exit: %pd",
                        uVar3);
      uVar3 = 0xfffffffa;
    }
    else {
      if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
        module_put(**(undefined4 **)(param_2 + 0x14));
      }
      *(undefined4 **)(param_2 + 0x14) = puVar2;
      uVar3 = 0;
      if ((code *)puVar2[0xc] != (code *)0x0) {
        uVar3 = (*(code *)puVar2[0xc])(param_1,param_2);
      }
    }
  }
  else {
    uVar3 = 0xfffffffe;
  }
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  return uVar3;
}
