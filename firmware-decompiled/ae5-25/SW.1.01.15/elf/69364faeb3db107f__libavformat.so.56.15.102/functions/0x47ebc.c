// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_00047a20、avio_rb32、avio_skip、avpriv_new_chapter，使用字符串 "No AVFormatContext, skipped ID3 chapter data "，并访问全局量 LAB_00047fc2，根据条件分支处理。
// 名称：FUN_00047ebc
// 地址：0x47ebc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00047ebc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int local_44 [2];
  undefined4 local_3c;
  char local_38 [4];
  undefined1 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_30 = 1;
  local_2c = 1000;
  local_3c = 0;
  local_44[0] = param_3;
  if (param_1 == 0) {
    av_log(0,0x30,"No AVFormatContext, skipped ID3 chapter data\n");
    return;
  }
  iVar1 = FUN_00047a20(param_1,param_2,0,&local_3c,local_44);
  if ((iVar1 < 0) || (local_44[0] < 0x10)) {
    return;
  }
  uVar2 = avio_rb32(param_2);
  uVar4 = avio_rb32(param_2);
  avio_skip(param_2,(int)((ulonglong)uVar4 >> 0x20),8,0);
  iVar1 = avpriv_new_chapter(param_1,*(int *)(param_1 + 0x46c) + 1,local_30,local_2c,uVar2,0,
                             (int)uVar4,0,local_3c);
  if (iVar1 != 0) {
    local_44[0] = local_44[0] + -0x10;
    if (10 < local_44[0]) {
      do {
        while( true ) {
          iVar3 = avio_read(param_2,local_38,4);
          if (iVar3 < 4) goto LAB_00047fc2;
          local_34 = 0;
          uVar4 = avio_rb32(param_2);
          iVar3 = (int)uVar4;
          avio_skip(param_2,(int)((ulonglong)uVar4 >> 0x20),2,0);
          local_44[0] = local_44[0] + -10;
          if (local_44[0] < iVar3 || iVar3 < 0) goto LAB_00047fc2;
          if (local_38[0] == 'T') break;
          avio_skip(param_2,local_38[0],iVar3,iVar3 >> 0x1f);
          local_44[0] = local_44[0] - iVar3;
          if (local_44[0] < 0xb) goto LAB_00047fa6;
        }
        FUN_00047cec(param_1,param_2,iVar3,iVar1 + 0x20,local_38);
        local_44[0] = local_44[0] - iVar3;
      } while (10 < local_44[0]);
    }
LAB_00047fa6:
    FUN_00053e58(iVar1 + 0x20,0,&PTR_DAT_000df5b0);
    FUN_00053e58(iVar1 + 0x20,0,&PTR_DAT_000df570);
  }
LAB_00047fc2:
  av_free(local_3c);
  return;
}
