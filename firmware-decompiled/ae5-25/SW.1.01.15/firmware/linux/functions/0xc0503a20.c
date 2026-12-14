// 功能：cap_capable 能力检查：在目标 user_namespace 链上检查 cred 的有效能力位；若目标命名空间等于凭据所在命名空间则直接查 cap_effective，否则沿父命名空间检查 owner 是否匹配（uid 与命名空间所有者），最终允许或返回 -EPERM。
// 名称：cap_capable
// 地址：0xc0503a20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_capable(int param_1,undefined *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined *puVar2;

  if (*(undefined **)(param_1 + 0x68) == param_2) {
LAB_c0503a52:
    if ((1 << (param_3 & 0x1f) & *(uint *)(param_1 + (((int)param_3 >> 5) + 0xe) * 4)) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_2 != &DAT_c0808774) {
    do {
      puVar2 = *(undefined **)(param_2 + 0xc4);
      if (puVar2 == *(undefined **)(param_1 + 0x68)) {
        if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0xcc)) {
          return 0;
        }
        goto LAB_c0503a52;
      }
      param_2 = puVar2;
    } while (puVar2 != &DAT_c0808774);
  }
  return 0xffffffff;
}
