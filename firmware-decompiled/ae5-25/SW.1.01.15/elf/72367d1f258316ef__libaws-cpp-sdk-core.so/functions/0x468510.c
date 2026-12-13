// 功能：功能未能确认；可见对 aws_path_exists 的调用。
// 名称：aws_determine_default_pki_dir
// 地址：0x468510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_determine_default_pki_dir(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_path_exists(DAT_00674d0c);
  if (iVar1 == 0) {
    iVar1 = aws_path_exists(DAT_00674d10);
    if (iVar1 == 0) {
      iVar1 = aws_path_exists(DAT_00674d14);
      if (iVar1 == 0) {
        iVar1 = aws_path_exists(DAT_00674d18);
        if (iVar1 == 0) {
          iVar1 = aws_path_exists(DAT_00674d1c);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_00468374(DAT_00674d1c);
          }
        }
        else {
          uVar2 = FUN_00468374(DAT_00674d18);
        }
      }
      else {
        uVar2 = FUN_00468374(DAT_00674d14);
      }
    }
    else {
      uVar2 = FUN_00468374(DAT_00674d10);
    }
  }
  else {
    uVar2 = FUN_00468374(DAT_00674d0c);
  }
  return uVar2;
}
