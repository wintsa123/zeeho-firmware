// 功能：sysfs 属性 virtual_size 的 store 回调：拷贝当前 var，用 simple_strtoul 连续解析两个数分别写入 xres_virtual、yres_virtual，第二个数缺失返回 -EINVAL；随后调用 activate 应用新 var，成功返回写入字节数 count。
// 名称：store_virtual
// 地址：0xc054bb88
// 组件：Linux
// 反编译器：Ghidra 12.2

uint store_virtual(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;

  iVar2 = *(int *)(param_1 + 0x4c);
  iStack_bc = 0;
  mmiocpy(auStack_b8,(void *)(iVar2 + 0x24),0xa0);
  uStack_b0 = simple_strtoul(param_3,&iStack_bc,0);
  iStack_bc = iStack_bc + 1;
  if ((uint)(iStack_bc - param_3) < param_4) {
    uStack_ac = simple_strtoul(iStack_bc,&iStack_bc,0);
    uVar1 = activate(iVar2,auStack_b8);
    if (uVar1 == 0) {
      uVar1 = param_4;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
