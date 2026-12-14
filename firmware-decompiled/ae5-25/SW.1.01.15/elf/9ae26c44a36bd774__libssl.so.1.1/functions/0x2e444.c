// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_cmp，操作全局量 LAB_0002e4d8、LAB_0002e4ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e444
// 地址：0x2e444
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e444(undefined4 *param_1,X509 *param_2)

{
  int iVar1;
  X509 *pXVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_2 == (X509 *)0x0) {
    return 0;
  }
  puVar4 = param_1 + 5;
  if ((param_2 == (X509 *)param_1[5]) && (puVar3 = puVar4, param_1[6] != 0)) goto LAB_0002e4d8;
  if (param_2 == (X509 *)param_1[10]) {
    puVar3 = param_1 + 10;
    if (param_1[0xb] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0xf]) goto LAB_0002e4ee;
LAB_0002e470:
    if (param_2 != (X509 *)param_1[0x14]) goto LAB_0002e47a;
LAB_0002e4fe:
    puVar3 = param_1 + 0x14;
    if (param_1[0x15] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0x19]) goto LAB_0002e50e;
LAB_0002e484:
    if (param_2 != (X509 *)param_1[0x1e]) goto LAB_0002e48e;
LAB_0002e51e:
    puVar3 = param_1 + 0x1e;
    if (param_1[0x1f] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0x23]) goto LAB_0002e530;
LAB_0002e49a:
    if (param_2 != (X509 *)param_1[0x28]) goto LAB_0002e4a6;
LAB_0002e544:
    puVar3 = param_1 + 0x28;
    if (param_1[0x29] != 0) goto LAB_0002e4d8;
    pXVar2 = (X509 *)param_1[0x2d];
  }
  else {
    if (param_2 != (X509 *)param_1[0xf]) goto LAB_0002e470;
LAB_0002e4ee:
    puVar3 = param_1 + 0xf;
    if (param_1[0x10] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0x14]) goto LAB_0002e4fe;
LAB_0002e47a:
    if (param_2 != (X509 *)param_1[0x19]) goto LAB_0002e484;
LAB_0002e50e:
    puVar3 = param_1 + 0x19;
    if (param_1[0x1a] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0x1e]) goto LAB_0002e51e;
LAB_0002e48e:
    if (param_2 != (X509 *)param_1[0x23]) goto LAB_0002e49a;
LAB_0002e530:
    puVar3 = param_1 + 0x23;
    if (param_1[0x24] != 0) goto LAB_0002e4d8;
    if (param_2 == (X509 *)param_1[0x28]) goto LAB_0002e544;
LAB_0002e4a6:
    pXVar2 = (X509 *)param_1[0x2d];
  }
  if ((pXVar2 != param_2) || (puVar3 = param_1 + 0x2d, param_1[0x2e] == 0)) {
    while (((puVar4[1] == 0 || ((X509 *)*puVar4 == (X509 *)0x0)) ||
           (iVar1 = X509_cmp((X509 *)*puVar4,param_2), iVar1 != 0))) {
      puVar4 = puVar4 + 5;
      if (puVar4 == param_1 + 0x32) {
        return 0;
      }
    }
    *param_1 = puVar4;
    return 1;
  }
LAB_0002e4d8:
  *param_1 = puVar3;
  return 1;
}
