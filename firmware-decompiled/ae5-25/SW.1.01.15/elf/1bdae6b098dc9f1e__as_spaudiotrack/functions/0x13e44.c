// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000143d4、fprintf、malloc、free、FUN_00013e24，使用字符串 "magicRIFF"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013e44
// 地址：0x13e44
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

int FUN_00013e44(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *__ptr;
  size_t param2;
  int iVar4;
  size_t __size;
  int *local_38;
  int local_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_34[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34[0] = 0;
  local_34[1] = 0;
  local_38 = local_34;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],local_38,0x14);
  if (iVar2 == 0x14) {
    param_1[0x12] = *local_38;
    uVar3 = FUN_000143d4(&local_38,4,1,"magicRIFF",1);
    if (uVar3 == 0x52494646) {
      iVar2 = FUN_000143d4(&local_38,4,0,"riffSize",0);
      param_1[0x13] = iVar2;
      param_1[0x14] = *local_38;
      uVar3 = FUN_000143d4(&local_38,4,1,"magicWAVE",1);
      if (uVar3 == 0x57415645) {
        param_1[0x15] = *local_38;
        uVar3 = FUN_000143d4(&local_38,4,1,"magicfmt ",1);
        if (uVar3 == 0x666d7420) {
          iVar2 = FUN_000143d4(&local_38,4,0,"formatSize",0);
          param_1[0x16] = iVar2;
          iVar2 = (int)(short)((short)iVar2 + -0x10);
          if (iVar2 < 0) {
            fprintf(stdout,"[AST][ERR]Extra format data length is negative:%d\n",iVar2);
          }
          else {
            __size = iVar2 + 0x18;
            __ptr = malloc(__size);
            if (__ptr == (int *)0x0) {
              fprintf(stdout,"[AST][ERR]AST assert fail, [%s][%d]\n","parseWavHeader",0xa3);
            }
            param2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],__ptr,__size);
            if (__size == param2) {
              local_38 = __ptr;
              uVar1 = FUN_000143d4(&local_38,2,0,"compressionCode",0);
              *(undefined2 *)(param_1 + 0x17) = uVar1;
              uVar1 = FUN_000143d4(&local_38,2,0,"numChannels",0);
              *(undefined2 *)((int)param_1 + 0x5e) = uVar1;
              iVar4 = FUN_000143d4(&local_38,4,0,"sampleRate",0);
              param_1[0x18] = iVar4;
              iVar4 = FUN_000143d4(&local_38,4,0,"bytesPerSecond",0);
              param_1[0x19] = iVar4;
              uVar1 = FUN_000143d4(&local_38,2,0,"blockAlign",0);
              *(undefined2 *)(param_1 + 0x1a) = uVar1;
              uVar1 = FUN_000143d4(&local_38,2,0,"bitsPerSample",0);
              *(undefined2 *)((int)param_1 + 0x6a) = uVar1;
              local_38 = (int *)((int)local_38 + iVar2);
              param_1[0x1b] = *local_38;
              uVar3 = FUN_000143d4(&local_38,4,1,"magicdata",1);
              if (uVar3 == 0x64617461) {
                iVar4 = FUN_000143d4(&local_38,4,0,"dataSize",0);
                param_1[0x1c] = iVar4;
                if (__ptr != (int *)0x0) {
                  free(__ptr);
                }
                (**(code **)(*param_1 + 8))(param_1,param_1[0x18]);
                (**(code **)(*param_1 + 0xc))(param_1,*(undefined1 *)((int)param_1 + 0x5e));
                FUN_00013e24(param_1);
                return iVar2 + 0x2c;
              }
              fprintf(stdout,"[AST][ERR]WAV file magic(data) error(magic=%08X).\n",uVar3);
            }
            else {
              iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
              if (iVar2 == 0) {
                fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
              }
              else {
                fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
              }
            }
            if (__ptr != (int *)0x0) {
              free(__ptr);
            }
          }
        }
        else {
          fprintf(stdout,"[AST][ERR]WAV file magic(fmt ) error(magic=%08X).\n",uVar3);
        }
      }
      else {
        fprintf(stdout,"[AST][ERR]WAV file magic(WAVE) error(magic=%08X).\n",uVar3);
      }
    }
    else {
      fprintf(stdout,"[AST][ERR]WAV file magic(RIFF) error(magic=%08X).\n",uVar3);
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar4 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
    }
  }
  return -1;
}
