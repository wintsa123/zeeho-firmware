// 功能：检测目录项 d_type 支持情况：打开真实路径并以 ovl_check_d_type 回调执行 iterate_dir，同时检查 whiteout 标记，返回目录是否提供有效 d_type 的布尔结果。
// 名称：ovl_check_d_type_supported
// 地址：0xc04ec000
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_check_d_type_supported(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  byte bStack_1c;

  mmioset(auStack_4c,0,0x34);
  uStack_50 = 0xc04eb871;
  uVar1 = ovl_path_open(param_1,0x4000);
  if (uVar1 < 0xfffff001) {
    iStack_28 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    do {
      iStack_24 = 0;
      uStack_20 = 0;
      uVar2 = iterate_dir(uVar1,&uStack_50);
      if (((int)uVar2 < 0) || (uVar2 = uStack_20, uStack_20 != 0)) {
        fput(uVar1);
        goto LAB_c04ec05e;
      }
    } while (iStack_24 != 0);
    if ((iStack_28 == 0) || (iStack_40 == 0)) {
      fput(uVar1);
      goto LAB_c04ec074;
    }
    uVar2 = ovl_check_whiteouts(*(undefined4 *)(param_1 + 4),&uStack_50);
    fput(uVar1);
  }
  else {
    uVar2 = uVar1;
  }
LAB_c04ec05e:
  if (uVar2 != 0) {
    return uVar2;
  }
LAB_c04ec074:
  return (uint)bStack_1c;
}
