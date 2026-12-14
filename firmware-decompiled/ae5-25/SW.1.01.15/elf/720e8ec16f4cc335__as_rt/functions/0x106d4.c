// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioTrack、strncmp、strtol、printf、rate，使用字符串 "mono"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000106d4
// 地址：0x106d4
// 组件：as_rt
// 反编译器：Ghidra 12.2

void FUN_000106d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 ****__size;
  void *pvVar4;
  undefined4 ****ppppuVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  code *pcVar9;
  int iVar10;
  char *__s1;
  int local_3c;
  int local_38;
  undefined4 ****local_2c [2];

  if (param_1 < 1) {
    piVar2 = (int *)AudioCreator::createAudioTrack(0x20000400,48000,2,1,0xa0);
    local_38 = 0x40000002;
    iVar10 = 2;
    iVar8 = 1;
    local_3c = 48000;
  }
  else {
    iVar10 = 2;
    iVar8 = 1;
    local_3c = 48000;
    local_38 = 0x40000002;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 1;
      __s1 = (char *)*puVar6;
      iVar1 = strncmp(__s1,"mono",4);
      if (iVar1 == 0) {
        iVar8 = 0;
      }
      else {
        iVar1 = strncmp(__s1,"left",4);
        if (iVar1 == 0) {
          iVar8 = 0x1b;
        }
        else {
          iVar1 = strncmp(__s1,"right",5);
          if (iVar1 == 0) {
            iVar8 = 0x1c;
          }
          else {
            iVar1 = strncmp(__s1,"stereo",6);
            if (iVar1 == 0) {
              iVar8 = 1;
            }
            else {
              iVar1 = strncmp(__s1,"s32",3);
              if (iVar1 == 0) {
                iVar10 = 2;
              }
              else {
                iVar1 = strncmp(__s1,"s16",3);
                if (iVar1 == 0) {
                  iVar10 = 1;
                }
                else {
                  iVar1 = strncmp(__s1,"u8",2);
                  if (iVar1 == 0) {
                    iVar10 = 0;
                  }
                  else {
                    iVar1 = strncmp(__s1,"r=",2);
                    if (iVar1 == 0) {
                      local_3c = strtol(__s1 + 2,(char **)0x0,10);
                      if (local_3c < 6000) {
                        printf("rate(%d) is less than 6000\n",local_3c);
                        local_3c = 6000;
                      }
                      else if (48000 < local_3c) {
                        printf("rate(%d) is larger than 48000\n",local_3c);
                        local_3c = 48000;
                      }
                    }
                    else {
                      iVar1 = strcmp(__s1,"fm");
                      if (iVar1 == 0) {
                        local_38 = 0x40000400;
                      }
                      else {
                        iVar1 = strncmp(__s1,"aec",3);
                        if (iVar1 == 0) {
                          local_38 = -0x7ffffff8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar6 = puVar7;
    } while (param_2 + param_1 != puVar7);
    piVar2 = (int *)AudioCreator::createAudioTrack(0x20000400,local_3c,iVar10,iVar8,0xa0);
    if (iVar8 - 0x1bU < 2) {
      iVar8 = 0;
    }
  }
  piVar3 = (int *)AudioCreator::createAudioRecord(local_38,local_3c,iVar10,iVar8,0xa0);
  iVar8 = (**(code **)(*piVar2 + 0x44))(piVar2);
  if (iVar8 != 0) {
    puts("init check track failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar8 = (**(code **)(*piVar3 + 0x2c))(piVar3);
  if (iVar8 != 0) {
    puts("init check record failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  (**(code **)(*piVar3 + 4))(piVar3);
  __size = (undefined4 ****)(**(code **)(*piVar3 + 0x14))(piVar3);
  pvVar4 = malloc((size_t)__size);
  if (pvVar4 == (void *)0x0) {
    puts("alloc tmp buffer failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar8 = 3;
  while( true ) {
    pcVar9 = *(code **)(*piVar3 + 0x1c);
    ppppuVar5 = __size;
    if (pcVar9 == AudioRecord::read + 1) {
      pcVar9 = *(code **)(*piVar3 + 0x30);
      ppppuVar5 = local_2c;
      local_2c[0] = __size;
    }
    ppppuVar5 = (undefined4 ****)(*pcVar9)(piVar3,pvVar4,ppppuVar5,1);
    if ((int)ppppuVar5 < 0) {
      puts("read fail");
    }
    pcVar9 = *(code **)(*piVar2 + 0x30);
    if (pcVar9 == AudioTrack::write + 1) {
      pcVar9 = *(code **)(*piVar2 + 0x60);
      ppppuVar5 = local_2c;
      local_2c[0] = ppppuVar5;
    }
    iVar10 = (*pcVar9)(piVar2,pvVar4,ppppuVar5,1);
    if (iVar10 < 1) break;
    if (iVar8 == 0) {
      iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
      if (iVar8 < 0) {
        iVar8 = -1;
        puts("start fail");
      }
      else {
        iVar8 = -1;
      }
    }
    else if (0 < iVar8) {
      iVar8 = iVar8 + -1;
    }
  }
  puts("write data error");
                    /* WARNING: Subroutine does not return */
  exit(0);
}
