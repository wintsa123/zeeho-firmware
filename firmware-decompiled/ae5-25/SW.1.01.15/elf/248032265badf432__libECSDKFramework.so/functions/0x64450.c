// 功能：ECVariant::Content<ECMirrorConfig>::clone 克隆函数，深拷贝镜像配置对象。
// 名称：clone
// 地址：0x64450
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::clone(void)

{
  undefined2 uVar1;
  int in_r0;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;

  puVar2 = operator_new(0x68);
  iVar6 = *(int *)(in_r0 + 0x28);
  iVar12 = *(int *)(in_r0 + 0x2c);
  uVar8 = iVar12 - iVar6;
  uVar7 = ((int)uVar8 >> 1) * -0x45d1745d;
  uVar9 = *(undefined4 *)(in_r0 + 8);
  uVar3 = *(undefined4 *)(in_r0 + 0xc);
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  *puVar2 = &PTR__Content_000a2418;
  puVar2[3] = uVar3;
  uVar5 = *(undefined4 *)(in_r0 + 0x10);
  uVar3 = *(undefined4 *)(in_r0 + 0x14);
  puVar2[2] = uVar9;
  puVar2[4] = uVar5;
  puVar2[5] = uVar3;
  uVar5 = *(undefined4 *)(in_r0 + 0x18);
  uVar3 = *(undefined4 *)(in_r0 + 0x1c);
  puVar2[0xc] = 0;
  puVar2[6] = uVar5;
  puVar2[7] = uVar3;
  uVar1 = *(undefined2 *)(in_r0 + 0x24);
  puVar2[8] = *(undefined4 *)(in_r0 + 0x20);
  *(undefined2 *)(puVar2 + 9) = uVar1;
  puVar4 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (0xba2e8ba < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar4 = operator_new(uVar8);
    iVar6 = *(int *)(in_r0 + 0x28);
    iVar12 = *(int *)(in_r0 + 0x2c);
  }
  puVar2[10] = puVar4;
  puVar2[0xb] = puVar4;
  puVar2[0xc] = uVar8 + (int)puVar4;
  if (iVar6 != iVar12) {
    iVar6 = iVar6 + 0x16;
    puVar13 = (undefined4 *)
              ((((uint)(iVar12 - iVar6) >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 + (int)puVar4
              );
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar6 + -0x12);
        uVar5 = *(undefined4 *)(iVar6 + -0xe);
        uVar3 = *(undefined4 *)(iVar6 + -10);
        *puVar4 = *(undefined4 *)(iVar6 + -0x16);
        puVar4[1] = uVar9;
        puVar4[2] = uVar5;
        puVar4[3] = uVar3;
        puVar4[4] = *(undefined4 *)(iVar6 + -6);
        *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(iVar6 + -2);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 0x16);
      iVar6 = iVar6 + 0x16;
    } while (puVar4 != puVar13);
  }
  iVar6 = *(int *)(in_r0 + 0x4c);
  iVar12 = *(int *)(in_r0 + 0x50);
  puVar2[0xb] = puVar4;
  uVar10 = *(undefined4 *)(in_r0 + 0x38);
  uVar11 = *(undefined4 *)(in_r0 + 0x3c);
  puVar2[0x13] = puVar2 + 0x15;
  uVar3 = *(undefined4 *)(in_r0 + 0x48);
  uVar5 = *(undefined4 *)(in_r0 + 0x40);
  uVar9 = *(undefined4 *)(in_r0 + 0x44);
  puVar2[0xe] = uVar10;
  puVar2[0xf] = uVar11;
  puVar2[0x12] = uVar3;
  puVar2[0x10] = uVar5;
  puVar2[0x11] = uVar9;
  FUN_000632bc(puVar2 + 0x13,iVar6,iVar12 + iVar6);
  return puVar2;
}
