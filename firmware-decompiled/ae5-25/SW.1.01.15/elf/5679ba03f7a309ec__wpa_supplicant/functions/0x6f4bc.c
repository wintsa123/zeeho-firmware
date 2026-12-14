// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_000208a8、free，使用字符串 "EAP-GPSK: Data to MK derivation"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f4bc
// 地址：0x6f4bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006f4bc(int param_1,undefined4 *param_2,undefined4 param_3,void *param_4,uint param_5,
            void *param_6,size_t param_7,undefined4 *param_8,undefined4 *param_9,void *param_10,
            size_t param_11,void *param_12,size_t param_13)

{
  code *pcVar1;
  ushort *__ptr;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t __size;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 auStack_48 [36];

  pcVar1 = FUN_0006f640;
  if (param_1 == 2) {
    uVar8 = 0x20;
  }
  else {
    uVar8 = 0x10;
    pcVar1 = FUN_0006f6b0;
  }
  if (uVar8 <= param_5) {
    __size = param_7 + 8 + param_5;
    __ptr = malloc(__size);
    if (__ptr != (ushort *)0x0) {
      *__ptr = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
      pvVar2 = memcpy(__ptr + 1,param_4,param_5);
      *(undefined1 *)((int)pvVar2 + param_5) = 0;
      *(undefined1 *)((int)pvVar2 + param_5 + 1) = 0;
      *(undefined1 *)((int)pvVar2 + param_5 + 2) = 0;
      *(undefined1 *)((int)pvVar2 + param_5 + 3) = 0;
      *(undefined1 *)((int)pvVar2 + param_5 + 4) = 0;
      *(char *)((int)pvVar2 + param_5 + 5) = (char)param_1;
      memcpy((void *)((int)pvVar2 + param_5 + 6),param_6,param_7);
      FUN_000208a8(2,"EAP-GPSK: Data to MK derivation",__ptr,__size);
      iVar3 = (*(pcVar1 + 1))(param_4,__ptr,__size,auStack_48,uVar8);
      if (iVar3 < 0) {
        free(__ptr);
      }
      else {
        free(__ptr);
        FUN_000208a8(2,"EAP-GPSK: MK",auStack_48,uVar8);
        iVar3 = (*(pcVar1 + 1))(auStack_48,param_6,param_7,param_2,param_3);
        if (-1 < iVar3) {
          FUN_000208a8(2,"EAP-GPSK: MSK",param_2,0x40);
          puVar6 = param_2 + 0x10;
          puVar7 = param_2;
          do {
            uVar4 = *puVar7;
            uVar5 = puVar7[1];
            puVar7 = puVar7 + 2;
            *param_8 = uVar4;
            param_8[1] = uVar5;
            param_8 = param_8 + 2;
          } while (puVar7 != puVar6);
          FUN_000208a8(2,"EAP-GPSK: EMSK",puVar6,0x40);
          do {
            uVar4 = *puVar6;
            uVar5 = puVar6[1];
            puVar6 = puVar6 + 2;
            *param_9 = uVar4;
            param_9[1] = uVar5;
            param_9 = param_9 + 2;
          } while (puVar6 != param_2 + 0x20);
          param_2 = param_2 + 0x20;
          FUN_000208a8(2,"EAP-GPSK: SK",param_2,param_11);
          memcpy(param_10,param_2,param_11);
          if (param_12 == (void *)0x0) {
            return 0;
          }
          FUN_000208a8(2,"EAP-GPSK: PK",(void *)((int)param_2 + param_11),param_13);
          memcpy(param_12,(void *)((int)param_2 + param_11),param_13);
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
