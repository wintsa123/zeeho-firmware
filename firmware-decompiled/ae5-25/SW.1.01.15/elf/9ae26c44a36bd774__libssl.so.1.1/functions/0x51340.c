// 功能：实现 SSL_get_sigalgs：查询、读取或获取所需数据；操作全局量 DAT_000708cc、LAB_000513a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SSL_get_sigalgs
// 地址：0x51340
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_get_sigalgs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5,undefined1 *param_6,undefined1 *param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x7c) + 0x270);
  iVar5 = *(int *)(*(int *)(param_1 + 0x7c) + 0x268);
  uVar4 = uVar1 >> 0x1f;
  if (iVar5 == 0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    return 0;
  }
  if (-1 < param_2) {
    if ((int)uVar1 <= param_2) {
      return 0;
    }
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = (char)((ushort)*(undefined2 *)(iVar5 + param_2 * 2) >> 8);
    }
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = (char)*(undefined2 *)(iVar5 + param_2 * 2);
    }
    puVar2 = &DAT_000708cc;
    do {
      if (*(short *)(puVar2 + 1) == *(short *)(iVar5 + param_2 * 2)) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar2[4];
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = puVar2[2];
        }
        if (param_5 == (undefined4 *)0x0) {
          return uVar1;
        }
        uVar3 = puVar2[6];
        goto LAB_000513a8;
      }
      puVar2 = puVar2 + 8;
    } while (puVar2 != (undefined4 *)&DAT_00070c0c);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      uVar3 = 0;
LAB_000513a8:
      *param_5 = uVar3;
    }
  }
  return uVar1;
}
