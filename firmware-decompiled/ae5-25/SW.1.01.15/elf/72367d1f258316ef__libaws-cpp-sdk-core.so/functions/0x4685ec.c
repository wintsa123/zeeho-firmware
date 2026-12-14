// 功能：查找并返回默认 CA 证书文件路径
// 名称：aws_determine_default_pki_ca_file
// 地址：0x4685ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_determine_default_pki_ca_file(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_path_exists(DAT_00674d20);
  if (iVar1 == 0) {
    iVar1 = aws_path_exists(DAT_00674d24);
    if (iVar1 == 0) {
      iVar1 = aws_path_exists(DAT_00674d28);
      if (iVar1 == 0) {
        iVar1 = aws_path_exists(DAT_00674d2c);
        if (iVar1 == 0) {
          iVar1 = aws_path_exists(DAT_00674d30);
          if (iVar1 == 0) {
            iVar1 = aws_path_exists(DAT_00674d34);
            if (iVar1 == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = FUN_00468374(DAT_00674d34);
            }
          }
          else {
            uVar2 = FUN_00468374(DAT_00674d30);
          }
        }
        else {
          uVar2 = FUN_00468374(DAT_00674d2c);
        }
      }
      else {
        uVar2 = FUN_00468374(DAT_00674d28);
      }
    }
    else {
      uVar2 = FUN_00468374(DAT_00674d24);
    }
  }
  else {
    uVar2 = FUN_00468374(DAT_00674d20);
  }
  return uVar2;
}
