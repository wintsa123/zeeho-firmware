// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：clone
// 地址：0x512e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd, std::allocator<ECSDKFrameWork::ECCarCmd>
   > >::clone() const */

undefined4 * __thiscall
ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>::
clone(Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>> *this)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;

  puVar2 = operator_new(0x10);
  puVar5 = *(undefined4 **)(this + 4);
  puVar8 = *(undefined4 **)(this + 8);
  uVar6 = (int)puVar8 - (int)puVar5;
  uVar7 = ((int)uVar6 >> 3) * -0x45d1745d;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *puVar2 = &PTR__Content_000a1b0c;
  puVar3 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (0x2e8ba2e < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new(uVar6);
    puVar5 = *(undefined4 **)(this + 4);
    puVar8 = *(undefined4 **)(this + 8);
  }
  puVar2[2] = puVar3;
  puVar2[3] = uVar6 + (int)puVar3;
  puVar2[1] = puVar3;
  for (; puVar8 != puVar5; puVar5 = puVar5 + 0x16) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar5;
      puVar3[1] = puVar3 + 3;
      FUN_0004bf5c(puVar3 + 1,puVar5[1],puVar5[2] + puVar5[1]);
      puVar3[7] = puVar3 + 9;
      FUN_0004bf5c(puVar3 + 7,puVar5[7],puVar5[8] + puVar5[7]);
      puVar3[0xd] = puVar3 + 0xf;
      FUN_0004bf5c(puVar3 + 0xd,puVar5[0xd],puVar5[0xe] + puVar5[0xd]);
      uVar1 = *(undefined1 *)(puVar5 + 0x13);
      puVar3[0x14] = puVar5[0x14];
      uVar4 = puVar5[0x15];
      *(undefined1 *)(puVar3 + 0x13) = uVar1;
      puVar3[0x15] = uVar4;
    }
    puVar3 = puVar3 + 0x16;
  }
  puVar2[2] = puVar3;
  return puVar2;
}
