// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cc9b8、av_log，使用字符串 "Duplicate POC in a sequence: %d. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ccd74
// 地址：0x1ccd74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001ccd74(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar8 = param_1;
  while (((*(int *)(*(int *)(iVar8 + 0xda4) + 0x168) == 0 ||
          (*(short *)(iVar8 + 0xde8) != *(short *)(param_1 + 0x1de8))) ||
         (*(int *)(iVar8 + 0xdc4) != param_3))) {
    iVar8 = iVar8 + 0x48;
    if (iVar8 == param_1 + 0x900) {
      puVar2 = (undefined4 *)FUN_001cc9b8(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        uVar9 = 0xfffffff4;
      }
      else {
        uVar9 = 0;
        *param_2 = *puVar2;
        cVar1 = *(char *)(param_1 + 0x972);
        *(undefined4 **)(param_1 + 0xda0) = puVar2;
        puVar2[8] = param_3;
        if (cVar1 == '\0') {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
        }
        *(undefined1 *)((int)puVar2 + 0x46) = uVar6;
        iVar8 = *(int *)(param_1 + 0xb4);
        uVar3 = *(undefined4 *)(iVar8 + 0x14);
        uVar4 = *(undefined4 *)(iVar8 + 0x18);
        uVar5 = *(undefined4 *)(iVar8 + 0x1c);
        uVar7 = *(undefined4 *)(iVar8 + 0x20);
        *(undefined2 *)(puVar2 + 0x11) = *(undefined2 *)(param_1 + 0x1de8);
        puVar2[10] = uVar3;
        puVar2[0xb] = uVar4;
        puVar2[0xc] = uVar5;
        puVar2[0xd] = uVar7;
      }
      return uVar9;
    }
  }
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Duplicate POC in a sequence: %d.\n",param_3);
  return 0xbebbb1b7;
}
