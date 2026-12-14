// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、EVP_MD_CTX_md、EVP_MD_type、ioctl，操作全局量 LAB_000fc76a、DAT_0019688c，根据条件分支处理，返回处理结果。
// 名称：FUN_000fc728
// 地址：0xfc728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc728(EVP_MD_CTX *param_1)

{
  int *piVar1;
  EVP_MD *md;
  int iVar2;
  int iVar3;

  piVar1 = (int *)EVP_MD_CTX_md_data();
  md = EVP_MD_CTX_md(param_1);
  iVar2 = EVP_MD_type(md);
  if (iVar2 == 0x2a2) {
    iVar3 = 0;
  }
  else if (iVar2 == 0x448) {
    iVar3 = 1;
  }
  else if (iVar2 == 0x449) {
    iVar3 = 2;
  }
  else if (iVar2 == 0x44a) {
    iVar3 = 3;
  }
  else if (iVar2 == 1099) {
    iVar3 = 4;
  }
  else {
    iVar3 = 5;
    if (iVar2 != 0) {
      iVar2 = 0;
      iVar3 = 0;
      goto LAB_000fc76a;
    }
  }
  iVar2 = (&DAT_0019688c)[iVar3 * 3];
  iVar3 = (&DAT_00196890)[iVar3 * 3];
LAB_000fc76a:
  if (piVar1 != (int *)0x0) {
    piVar1[8] = 0;
    if (piVar1[7] != 0) {
      ioctl(*piVar1,0x40046367,piVar1 + 7);
    }
    piVar1[1] = 0;
    piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[4] = 0;
    piVar1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  piVar1[2] = iVar3;
  piVar1[9] = iVar2;
  piVar1[8] = 0;
  *piVar1 = DAT_001dc9b0;
  return 1;
}
