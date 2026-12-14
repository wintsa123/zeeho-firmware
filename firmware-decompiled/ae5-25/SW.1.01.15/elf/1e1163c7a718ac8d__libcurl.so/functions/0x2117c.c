// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、CARRY4、curl_msnprintf、memcpy、FUN_0002bc28，使用字符串 "%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_0002117c
// 地址：0x2117c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002117c(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar1 = time((time_t *)0x0);
  uVar8 = 0x20;
  uVar4 = uVar1 + 0xb6109100;
  if (uVar1 < 0x49ef6f00) {
    iVar5 = 2;
  }
  else {
    iVar5 = 3;
  }
  uVar1 = (iVar5 + ((int)uVar1 >> 0x1f)) * 10000000;
  do {
    uVar8 = uVar8 - 8;
    uVar6 = (uVar4 >> (uVar8 & 0xff) & 0xff) * 9999999;
    uVar9 = uVar6 << (uVar8 & 0xff);
    bVar10 = CARRY4(uVar4,uVar9);
    uVar4 = uVar4 + uVar9;
    uVar6 = (uVar6 >> 1) >> (0x1f - uVar8 & 0xff);
    if (bVar10) {
      uVar6 = uVar6 + 1;
    }
    uVar1 = uVar1 + uVar6;
  } while (uVar8 != 0);
  iVar5 = *(int *)(param_3 + 0xc) + 0x30;
  puVar2 = (undefined4 *)(*DAT_00075880)(1,iVar5);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x1b;
  }
  curl_msnprintf(puVar2 + 4,*(int *)(param_3 + 0xc) + 0x20,"%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c",1,1,0,
                 0,0,0,0,0,uVar4 & 0xff,(uVar4 & 0xffff) >> 8,(uVar4 & 0xffffff) >> 0x10,
                 uVar4 >> 0x18,uVar1 & 0xff,(uVar1 & 0xffff) >> 8,(uVar1 & 0xffffff) >> 0x10,
                 uVar1 >> 0x18);
  uVar7 = param_2[1];
  puVar2[8] = *param_2;
  puVar2[9] = uVar7;
  if (*(size_t *)(param_3 + 0xc) != 0) {
    memcpy(puVar2 + 0xb,*(void **)(param_3 + 0x10),*(size_t *)(param_3 + 0xc));
  }
  uVar7 = *(undefined4 *)(param_3 + 8);
  puVar2[2] = *(undefined4 *)(param_3 + 4);
  puVar2[3] = uVar7;
  iVar3 = FUN_0002bc28(&PTR_LAB_000351f4_1_00074728,param_1,0x10,puVar2 + 2,
                       *(int *)(param_3 + 0xc) + 0x28,&local_38);
  if (iVar3 == 0) {
    puVar2[3] = uStack_2c;
    *puVar2 = local_38;
    puVar2[1] = uStack_34;
    puVar2[2] = uStack_30;
    *param_4 = (int)puVar2;
    *param_5 = iVar5;
    return 0;
  }
  (*DAT_00075874)(puVar2);
  return iVar3;
}
