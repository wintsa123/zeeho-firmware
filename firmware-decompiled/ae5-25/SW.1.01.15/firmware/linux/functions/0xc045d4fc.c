// 功能：功能未能确认；可见对 fmeter_update 的调用。
// 名称：__cpuset_memory_pressure_bump
// 地址：0xc045d4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d514) */

void __cpuset_memory_pressure_bump(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x418) + 0x28
                  );
  fmeter_update(iVar2 + 0x80);
  iVar1 = *(int *)(iVar2 + 0x80) + 1000;
  if (999999 < iVar1) {
    iVar1 = 1000000;
  }
  *(int *)(iVar2 + 0x80) = iVar1;
  return;
}
