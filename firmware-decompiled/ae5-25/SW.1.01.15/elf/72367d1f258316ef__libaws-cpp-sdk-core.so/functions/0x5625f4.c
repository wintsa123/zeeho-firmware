// 功能：把字节游标中的 Base64 文本解码到字节缓冲区：先计算解码长度并检查输出容量，若运行时探测到可用快速路径则调用 FUN_00561bcc 解码（无效输入报错误9），否则逐组按四字符解码、处理填充并更新输出长度。
// 名称：aws_base64_decode
// 地址：0x5625f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_base64_decode(uint *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  char local_39;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  uint local_28;
  int iStack_24;
  uint local_20;
  int iStack_1c;
  int local_14;

  local_38 = 0;
  iVar1 = aws_base64_compute_decoded_len(param_1,&local_38);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (param_2[2] < local_38) {
    uVar2 = FUN_00561b58(4);
    return uVar2;
  }
  iVar1 = FUN_00561c1c();
  if (iVar1 != 0) {
    local_34 = FUN_00561bcc(param_1[1],param_2[1],*param_1);
    if (local_34 == 0xffffffff) {
      uVar2 = FUN_00561b58(9);
      return uVar2;
    }
    *param_2 = local_34;
    return 0;
  }
  local_28 = *param_1 >> 2;
  iStack_24 = 0;
  local_14 = 0;
  local_39 = '\0';
  local_3a = 0;
  local_3b = 0;
  local_3c = 0;
  local_30 = 0;
  local_20 = 0;
  for (iStack_1c = 0; iVar1 = iStack_24 + -1 + (uint)(local_28 != 0),
      bVar5 = local_20 < local_28 - 1,
      (int)((iStack_1c - iVar1) - (uint)bVar5) < 0 !=
      (SBORROW4(iStack_1c,iVar1) != SBORROW4(iStack_1c - iVar1,(uint)bVar5));
      iStack_1c = iStack_1c + (uint)bVar5) {
    puVar4 = (undefined1 *)(local_14 + param_1[1]);
    local_14 = local_14 + 1;
    iVar1 = FUN_005625a4(*puVar4,&local_39,0);
    if (iVar1 == 0) {
      puVar4 = (undefined1 *)(local_14 + param_1[1]);
      local_14 = local_14 + 1;
      iVar1 = FUN_005625a4(*puVar4,&local_3a,0);
      if (iVar1 != 0) goto LAB_005626fc;
      bVar5 = false;
    }
    else {
LAB_005626fc:
      bVar5 = true;
    }
    if (bVar5) {
LAB_00562730:
      bVar5 = true;
    }
    else {
      puVar4 = (undefined1 *)(local_14 + param_1[1]);
      local_14 = local_14 + 1;
      iVar1 = FUN_005625a4(*puVar4,&local_3b,0);
      if (iVar1 != 0) goto LAB_00562730;
      bVar5 = false;
    }
    if (bVar5) {
LAB_00562764:
      uVar2 = FUN_00561b58(9);
      return uVar2;
    }
    puVar4 = (undefined1 *)(local_14 + param_1[1]);
    local_14 = local_14 + 1;
    iVar1 = FUN_005625a4(*puVar4,&local_3c,0);
    if (iVar1 != 0) goto LAB_00562764;
    uVar3 = local_20 * 3;
    *(byte *)(uVar3 + param_2[1]) = local_3a >> 4 & 3 | local_39 << 2;
    local_30 = CONCAT44(iStack_1c * 3 + (uint)CARRY4(local_20,local_20) +
                        (uint)CARRY4(local_20 * 2,local_20) + (uint)(0xfffffffe < uVar3) +
                        (uint)(0xfffffffe < uVar3 + 1),uVar3 + 2);
    *(byte *)(uVar3 + 1 + param_2[1]) = local_3b >> 2 & 0xf | local_3a << 4;
    *(byte *)(uVar3 + 2 + param_2[1]) = local_3c | local_3b << 6;
    bVar5 = 0xfffffffe < local_20;
    local_20 = local_20 + 1;
  }
  uVar3 = local_28 - 1;
  iVar1 = (iStack_24 + -1 + (uint)(local_28 != 0)) * 3 + (uint)CARRY4(uVar3,uVar3) +
          (uint)CARRY4(uVar3 * 2,uVar3);
  local_30 = CONCAT44(iVar1,uVar3 * 3);
  if (iVar1 < 0) {
LAB_0056297a:
    *param_2 = local_38;
    uVar2 = 0;
  }
  else {
    puVar4 = (undefined1 *)(local_14 + param_1[1]);
    local_14 = local_14 + 1;
    iVar1 = FUN_005625a4(*puVar4,&local_39,0);
    if (iVar1 == 0) {
      puVar4 = (undefined1 *)(local_14 + param_1[1]);
      local_14 = local_14 + 1;
      iVar1 = FUN_005625a4(*puVar4,&local_3a,0);
      if (iVar1 == 0) {
        puVar4 = (undefined1 *)(local_14 + param_1[1]);
        local_14 = local_14 + 1;
        iVar1 = FUN_005625a4(*puVar4,&local_3b,1);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_005625a4(*(undefined1 *)(local_14 + param_1[1]),&local_3c,1), iVar1 == 0)) {
          *(byte *)((int)local_30 + param_2[1]) = local_3a >> 4 & 3 | local_39 << 2;
          if (local_3b != 0xff) {
            *(byte *)((int)local_30 + 1 + param_2[1]) = local_3b >> 2 & 0xf | local_3a << 4;
            if (local_3c != 0xff) {
              *(byte *)((int)local_30 + 2 + param_2[1]) = local_3c | local_3b << 6;
            }
          }
          goto LAB_0056297a;
        }
      }
    }
    uVar2 = FUN_00561b58(9);
  }
  return uVar2;
}
