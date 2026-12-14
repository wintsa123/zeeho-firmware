// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_002c2df4、FUN_002bc924、inflateInit_、av_log、abort，使用字符串 "1.2.11"，并访问全局量 LAB_002bbf9c_1，根据条件分支处理。
// 名称：FUN_002be198
// 地址：0x2be198
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002be198(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;

  iVar7 = *(int *)(param_1 + 0x3c);
  puVar8 = (undefined4 *)(iVar7 + 0x18);
  FUN_002c2df4(param_1,puVar8);
  uVar1 = *puVar8;
  uVar3 = *(undefined4 *)(iVar7 + 0x1c);
  uVar4 = *(undefined4 *)(iVar7 + 0x20);
  *puVar8 = *(undefined4 *)(iVar7 + 0x24);
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar7 + 0x2c);
  *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar7 + 0x30);
  *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar7 + 0x34);
  *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x30) = uVar1;
  *(undefined4 *)(iVar7 + 0x34) = uVar3;
  *(undefined4 *)(iVar7 + 0x38) = uVar4;
  if ((*(uint *)(iVar7 + 0x3c) & 1) == 0) {
    iVar5 = *(int *)(param_1 + 100);
    if (iVar5 == 0) {
      return -0x41444e49;
    }
    iVar2 = *(int *)(param_1 + 0x60);
    *(undefined1 **)(iVar7 + 0x4d8) = &LAB_002bbf9c_1;
    *(undefined **)(iVar7 + 0x4dc) = &DAT_002bbfc9;
    if (iVar5 < 0) goto LAB_002be2dc;
    *(int *)(iVar7 + 0x14) = iVar2;
    *(int *)(iVar7 + 0xc) = iVar2;
    *(int *)(iVar7 + 0x10) = iVar5 + iVar2;
    iVar5 = FUN_002bc924(param_1,iVar7,uVar1,param_4 + 0x24);
    if (iVar5 < 0) goto LAB_002be29c;
  }
  iVar5 = inflateInit_(iVar7 + 0x4b8,"1.2.11",0x38);
  if (iVar5 == 0) {
    iVar2 = *(int *)(param_4 + 0x1c);
    *(undefined4 *)(iVar7 + 0x4b4) = 0;
    *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) & 0xfffffff9;
    iVar5 = *(int *)(param_4 + 0x18);
    if (iVar2 < 0) {
LAB_002be2dc:
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(int *)(iVar7 + 0x14) = iVar5;
    *(int *)(iVar7 + 0xc) = iVar5;
    *(int *)(iVar7 + 0x10) = iVar2 + iVar5;
    iVar5 = FUN_002bc924(param_1,iVar7,uVar1,param_4 + 0x24);
    if (-1 < iVar5) {
      uVar6 = *(uint *)(iVar7 + 0x3c);
      if (-1 < (int)(uVar6 << 0x1d)) {
        av_log(param_1,0x18,"Frame did not contain a complete image\n");
        uVar6 = *(uint *)(iVar7 + 0x3c);
      }
      if ((uVar6 & 6) == 0) {
        iVar5 = -0x41444e49;
      }
      else {
        iVar5 = av_frame_ref(param_2,*(undefined4 *)(iVar7 + 0x30));
        if (-1 < iVar5) {
          iVar5 = *(int *)(iVar7 + 0xc);
          iVar2 = *(int *)(iVar7 + 0x14);
          *param_3 = 1;
          iVar5 = iVar5 - iVar2;
        }
      }
    }
  }
  else {
    av_log(param_1,0x10,"inflateInit returned error %d\n",iVar5);
    iVar5 = -0x20545845;
  }
LAB_002be29c:
  inflateEnd(iVar7 + 0x4b8);
  return iVar5;
}
