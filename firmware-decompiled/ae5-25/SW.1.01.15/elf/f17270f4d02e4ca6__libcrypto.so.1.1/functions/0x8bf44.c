// 功能：功能未能确认；可见循环处理逻辑。
// 名称：BN_CTX_end
// 地址：0x8bf44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_CTX_end(BN_CTX *ctx)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (*(int *)(ctx + 0x24) != 0) {
    *(int *)(ctx + 0x24) = *(int *)(ctx + 0x24) + -1;
    return;
  }
  iVar2 = *(int *)(ctx + 0x18);
  uVar4 = *(uint *)(ctx + 0x20);
  *(int *)(ctx + 0x18) = iVar2 + -1;
  uVar3 = *(uint *)(*(int *)(ctx + 0x14) + (iVar2 + -1) * 4);
  if (uVar3 < uVar4) {
    iVar2 = (uVar4 - 1) - uVar3;
    uVar1 = *(int *)(ctx + 0xc) - 1U & 0xf;
    *(uint *)(ctx + 0xc) = (*(int *)(ctx + 0xc) - uVar4) + uVar3;
    do {
      if (uVar1 == 0) {
        uVar1 = 0xe;
        *(undefined4 *)(ctx + 4) = *(undefined4 *)(*(int *)(ctx + 4) + 0x140);
        if ((iVar2 == 0) || (iVar5 = iVar2 + -2, iVar2 == 1)) break;
      }
      else {
        iVar5 = iVar2;
      }
      uVar1 = uVar1 - 1;
      iVar2 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(uint *)(ctx + 0x20) = uVar3;
  *(undefined4 *)(ctx + 0x28) = 0;
  return;
}
