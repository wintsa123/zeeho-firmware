// 功能：实现 av_sha512_final：处理相关业务逻辑；调用 av_sha512_update，操作全局量 DAT_00043b90，根据条件分支处理，包含循环遍历。
// 名称：av_sha512_final
// 地址：0x3c680
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_sha512_final(byte *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined8 local_30;
  uint local_28;
  uint uStack_24;

  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  local_28 = ((uVar5 & 0x1f) << 3 | uVar3 >> 0x1d) << 0x18 |
             ((uVar5 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar5 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar5 & 0x1fffffff) >> 0x15;
  local_30 = 0;
  uStack_24 = uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
              ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  av_sha512_update(param_1,&DAT_00043b90,1);
  uVar3 = *(uint *)(param_1 + 8);
  while ((uVar3 & 0x7f) != 0x70) {
    av_sha512_update(param_1,"",1);
    uVar3 = *(uint *)(param_1 + 8);
  }
  av_sha512_update(param_1,&local_30,8);
  av_sha512_update(param_1,&local_28);
  if (*param_1 != 0) {
    uVar3 = 0;
    iVar1 = 0;
    puVar2 = param_2;
    puVar6 = (uint *)(param_1 + 0x88);
    do {
      uVar4 = puVar6[2];
      bVar7 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (uint)bVar7;
      uVar5 = puVar6[3];
      puVar2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
      *puVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (iVar1 == 0 && uVar3 < *param_1);
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      uVar5 = *(uint *)(param_1 + uVar3 * 8 + 0x94);
      param_2[uVar3 * 2] =
           uVar5 >> 8 & 0xff00 | uVar5 >> 0x18 | ((uVar5 & 0xffff) >> 8 | uVar5 << 8) << 0x10;
    }
  }
  return;
}
