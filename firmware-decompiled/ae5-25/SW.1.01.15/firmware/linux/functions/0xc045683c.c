// 功能：输出 seq_file 型 cgroup 文件：按 cftype 调用 seq_show 或 read_u64/read_s64 回调，将结果格式化到 seq_file。
// 名称：cgroup_seqfile_show
// 地址：0xc045683c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_seqfile_show(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = *(int *)(**(int **)(param_1 + 0x48) + 0x40);
  iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 0x48) + 8) + 0x40);
  if (*(int *)(iVar3 + 0x50) != 0) {
    iVar1 = *(int *)(iVar1 + (*(int *)(*(int *)(iVar3 + 0x50) + 0x44) + 0x23) * 4);
  }
  if (*(code **)(iVar3 + 0x68) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0456862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar3 + 0x68))(param_1);
    return uVar2;
  }
  if (*(code **)(iVar3 + 0x60) != (code *)0x0) {
    uVar4 = (**(code **)(iVar3 + 0x60))(iVar1,iVar3);
    seq_printf(param_1,"%llu\n",(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    return 0;
  }
  if (*(code **)(iVar3 + 100) == (code *)0x0) {
    return 0xffffffea;
  }
  uVar4 = (**(code **)(iVar3 + 100))(iVar1,iVar3);
  seq_printf(param_1,"%lld\n",(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return 0;
}
