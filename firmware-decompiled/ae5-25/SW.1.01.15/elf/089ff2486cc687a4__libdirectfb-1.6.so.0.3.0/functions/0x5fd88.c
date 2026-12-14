// 功能：实现 dfb_wm_close_stack：清理、释放相关资源或注销对象；调用 dfb_wm_set_active，操作全局量 DAT_000c0f24、DAT_000c0f20，根据条件分支处理，读写参数对象字段。
// 名称：dfb_wm_close_stack
// 地址：0x5fd88
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_wm_close_stack(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_1 + 0xb4);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    dfb_wm_set_active(param_1,0);
    uVar4 = *(uint *)(param_1 + 0xb4);
  }
  iVar3 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xb4) = uVar4 & 0xfffffffe;
  iVar1 = DAT_000c0f24;
  iVar5 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    *(int *)(*(int *)(DAT_000c0f24 + 4) + 8) = iVar5;
  }
  else {
    *(int *)(iVar3 + 8) = iVar5;
  }
  if (param_1 == *(int *)(iVar1 + 4)) {
    *(int *)(iVar1 + 4) = iVar3;
  }
  else {
    *(int *)(iVar5 + 4) = iVar3;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = DAT_000c0f20;
  *(undefined4 *)(param_1 + 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0005fdd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x24))
                    (param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_1 + 0xac));
  return uVar2;
}
