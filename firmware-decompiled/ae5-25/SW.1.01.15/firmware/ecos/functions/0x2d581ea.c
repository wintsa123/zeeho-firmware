// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d575c8、FUN_ram_02d580c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d581ea
// 地址：0x2d581ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d581ea(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_gp;
  undefined1 local_1a;
  undefined1 local_19;

  local_1a = 3;
  local_19 = 5;
  if (param_1 == -1) {
    FUN_ram_02d575c8(&local_1a,&local_19);
    puVar1 = *(undefined4 **)(unaff_gp + -0x25bc);
    *(undefined1 *)(puVar1 + 1) = local_1a;
    puVar1[2] = param_3;
    *(undefined1 *)((int)puVar1 + 5) = local_19;
    *puVar1 = param_2;
    FUN_ram_02d580c4(0,0);
    iVar2 = *(int *)(unaff_gp + -0x25b4);
    *(undefined1 *)(iVar2 + 0x2f) = 1;
    (**(code **)(iVar2 + 0x48))(0,0,*(undefined4 *)(iVar2 + 0x44),*(code **)(iVar2 + 0x48));
    return 1;
  }
  return 0;
}
