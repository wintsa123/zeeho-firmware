// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcmp、VectorAdd、software_udf、av_realloc_f，使用字符串 "Tone-set "%.*s" not defined "，并访问全局量 LAB_00092dbe，根据条件分支处理。
// 名称：FUN_00092c54
// 地址：0x92c54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00092c54(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                undefined8 param_5,undefined8 *param_6)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  size_t __n;
  int iVar9;
  undefined4 uVar10;
  void *__s2;
  undefined4 uVar11;
  undefined8 uVar12;

  iVar7 = *(int *)(param_6 + 3);
  *(int *)(param_6 + 3) = iVar7 + 1;
  if (iVar7 == 0) {
    iVar7 = param_2[5];
    __s2 = *(void **)(param_6 + 2);
    __n = *(size_t *)((int)param_6 + 0x14);
    if (iVar7 < 1) {
LAB_00092dbe:
      iVar7 = -0x16;
      av_log(param_1,0x10,"Tone-set \"%.*s\" not defined\n",__n,__s2);
    }
    else {
      puVar5 = (undefined4 *)*param_2;
      iVar9 = 0;
      while ((puVar5[1] != __n || (iVar2 = memcmp((void *)*puVar5,__s2,__n), iVar2 != 0))) {
        iVar9 = iVar9 + 1;
        puVar5 = puVar5 + 5;
        if (iVar7 == iVar9) goto LAB_00092dbe;
      }
      if (*(char *)(puVar5 + 4) == 'B') {
        iVar7 = puVar5[3];
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        else {
          iVar2 = param_2[3] + puVar5[2] * 0x20;
          uVar12 = VectorAdd(param_5,*param_6,8);
          iVar9 = 0;
          do {
            iVar7 = FUN_00092c54(param_1,param_2,param_3,iVar7,uVar12,iVar2);
            if (iVar7 < 0) {
              return iVar7;
            }
            iVar7 = puVar5[3];
            iVar9 = iVar9 + 1;
            iVar2 = iVar2 + 0x20;
          } while (iVar9 < iVar7);
          iVar7 = *(int *)(param_6 + 3) + -1;
        }
      }
      else {
        iVar7 = param_2[7];
        if (iVar7 == *param_3) {
          iVar2 = 0x3fffffff;
          if (iVar7 < 0x40000000) {
            iVar2 = iVar7;
          }
          iVar2 = iVar2 * 2;
          if (iVar2 < 0x20) {
            iVar2 = 0x20;
          }
          if (iVar2 <= iVar7) {
LAB_00092dd6:
            _LIBAVFORMAT_56 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x92de0);
            (*pcVar1)();
          }
          iVar9 = av_realloc_f(param_2[4],iVar2,0x30);
          param_2[4] = iVar9;
          if (iVar9 == 0) goto LAB_00092dd6;
          *param_3 = iVar2;
          iVar7 = param_2[7];
        }
        else {
          iVar9 = param_2[4];
        }
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar4 = (undefined4 *)(iVar7 * 0x30 + iVar9);
        *puVar4 = 0;
        puVar4[1] = uVar3;
        puVar4[2] = uVar6;
        puVar4[3] = uVar8;
        puVar4[4] = 0;
        puVar4[5] = uVar3;
        puVar4[6] = uVar6;
        puVar4[7] = uVar8;
        puVar4[8] = 0;
        puVar4[9] = uVar3;
        puVar4[10] = uVar6;
        puVar4[0xb] = uVar8;
        uVar3 = *(undefined4 *)((int)param_6 + 0x1c);
        uVar10 = *(undefined4 *)param_6;
        uVar11 = *(undefined4 *)((int)param_6 + 4);
        param_2[7] = param_2[7] + 1;
        uVar8 = puVar5[2];
        uVar6 = puVar5[3];
        iVar7 = *(int *)(param_6 + 3);
        *puVar4 = uVar10;
        puVar4[1] = uVar11;
        iVar7 = iVar7 + -1;
        puVar4[8] = uVar8;
        puVar4[9] = uVar6;
        *(short *)(puVar4 + 10) = (short)uVar3;
        *(char *)((int)puVar4 + 0x2a) = (char)((uint)uVar3 >> 0x10);
      }
      *(int *)(param_6 + 3) = iVar7;
      iVar7 = 0;
    }
  }
  else {
    iVar7 = -0x16;
    av_log(param_1,0x10,"Recursion loop on \"%.*s\"\n",*(undefined4 *)((int)param_6 + 0x14),
           *(undefined4 *)(param_6 + 2));
  }
  return iVar7;
}
