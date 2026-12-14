// 功能：实现 X509_check_ca：检查条件或比较数据并返回判断结果；调用 FUN_0016ee44，根据条件分支处理，返回处理结果。
// 名称：X509_check_ca
// 地址：0x16f3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_ca(X509 *x)

{
  uint uVar1;
  uint uVar2;

  FUN_0016ee44();
  uVar2 = x[1].references;
  if (((uVar2 & 2) == 0) || (uVar1 = 0, ((uint)x[1].name & 4) != 0)) {
    if ((int)(uVar2 << 0x1f) < 0) {
      uVar1 = (uVar2 & 0x1f) >> 4;
    }
    else {
      if ((uVar2 & 0x2040) == 0x2040) {
        return 3;
      }
      if ((uVar2 & 2) != 0) {
        return 4;
      }
      if ((int)(uVar2 << 0x1c) < 0) {
        if ((x[1].ex_data.dummy & 7U) == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 5;
        }
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
