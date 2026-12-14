// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e7f6、memcmp、FUN_0007ee02、FUN_0007e7f0、FUN_0007e83e，使用字符串 "KaY: I am elected as key server"，并访问全局量 LAB_000800b4，根据条件分支处理。
// 名称：FUN_00080006
// 地址：0x80006
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080006(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *__s2;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *__s1;
  undefined4 local_4c;
  undefined4 uStack_48;
  byte local_2f;

  iVar4 = *(int *)(param_1 + 0x138);
  if (*(char *)(param_1 + 0xe0) != '\0') {
    *(undefined1 *)(param_1 + 0x12a) = 1;
    *(undefined1 *)(param_1 + 0x128) = 0;
    FUN_0007e7f6(*(undefined4 *)(iVar4 + 0x9c));
    return 0;
  }
  __s2 = (undefined4 *)0x0;
  for (puVar5 = *(undefined4 **)(param_1 + 0x58); __s1 = puVar5 + -0xb,
      puVar5 != (undefined4 *)(param_1 + 0x58); puVar5 = (undefined4 *)*puVar5) {
    if (*(char *)(puVar5 + -4) != '\0') {
      if (__s2 != (undefined4 *)0x0) {
        if (*(byte *)((int)__s2 + 0x1d) <= *(byte *)((int)puVar5 + -0xf)) {
          if (*(byte *)((int)puVar5 + -0xf) <= *(byte *)((int)__s2 + 0x1d)) {
            iVar1 = memcmp(__s1,__s2,6);
            __s2 = (undefined4 *)((uint)__s2 & ~(iVar1 >> 0x20));
            if (iVar1 < 0) {
              __s2 = __s1;
            }
          }
          goto LAB_000800b4;
        }
      }
      __s2 = __s1;
    }
LAB_000800b4:
  }
  if (__s2 == (undefined4 *)0x0) {
    if (*(char *)(param_1 + 0xe1) == '\0') {
LAB_00080082:
      *(undefined1 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(param_1 + 0xdf) = 0;
      *(undefined1 *)(param_1 + 0xe2) = 0;
      return 0;
    }
LAB_000800c0:
    FUN_0007e7f6(*(undefined4 *)(iVar4 + 0x9c),1);
    iVar1 = FUN_0007ee02(iVar4 + 0xe,(undefined4 *)(iVar4 + 5));
    if (iVar1 == 0) {
      FUN_0007e7f0(*(undefined4 *)(iVar4 + 0x9c));
      FUN_0007e83e(*(undefined4 *)(iVar4 + 0x9c));
    }
    *(undefined1 *)(param_1 + 0xdf) = 1;
    *(undefined1 *)(param_1 + 0x54) = 1;
    *(undefined1 *)(param_1 + 0x12a) = 1;
    FUN_000204c8(2,"KaY: I am elected as key server");
    *(undefined1 *)(param_1 + 0xe2) = 1;
    *(undefined1 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(iVar4 + 0xe) = *(undefined4 *)(iVar4 + 5);
    *(undefined4 *)(iVar4 + 0x12) = *(undefined4 *)(iVar4 + 9);
    uVar3 = *(undefined1 *)(iVar4 + 0xd);
  }
  else {
    if (*(char *)(param_1 + 0xe1) != '\0') {
      local_4c = *(undefined4 *)(iVar4 + 5);
      local_2f = *(byte *)(iVar4 + 0xd);
      uStack_48 = *(undefined4 *)(iVar4 + 9);
      if (local_2f < *(byte *)((int)__s2 + 0x1d)) goto LAB_000800c0;
      if (local_2f <= *(byte *)((int)__s2 + 0x1d)) {
        iVar1 = memcmp(&local_4c,__s2,6);
        if (iVar1 < 0) goto LAB_000800c0;
        if (iVar1 == 0) {
          FUN_000204c8(4,"KaY: Cannot elect key server between me and peer, duplicate MAC detected")
          ;
          goto LAB_00080082;
        }
      }
    }
    uVar2 = FUN_0007ef92(__s2 + 2);
    FUN_000204c8(2,"KaY: Peer %s was elected as the key server",uVar2);
    FUN_0007e7f6(*(undefined4 *)(iVar4 + 0x9c),0);
    iVar1 = FUN_0007ee02(iVar4 + 0xe,__s2);
    if (iVar1 == 0) {
      FUN_0007e7f0(*(undefined4 *)(iVar4 + 0x9c));
      FUN_0007e83e(*(undefined4 *)(iVar4 + 0x9c));
    }
    *(undefined1 *)(param_1 + 0xdf) = 0;
    *(undefined1 *)(param_1 + 0x54) = 1;
    *(undefined1 *)(param_1 + 0xe2) = 1;
    *(undefined4 *)(iVar4 + 0xe) = *__s2;
    *(undefined4 *)(iVar4 + 0x12) = __s2[1];
    uVar3 = *(undefined1 *)((int)__s2 + 0x1d);
  }
  *(undefined1 *)(iVar4 + 0x16) = uVar3;
  return 0;
}
