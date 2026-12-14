// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_003439b4、av_buffer_ref、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0013a6cc，根据条件分支处理。
// 名称：FUN_0013a544
// 地址：0x13a544
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013a544(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;

  if (*(int *)(param_2 + 0x168) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!dst->f.buf[0]","libavcodec/h264_picture.c",0x48);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_3 + 0x168) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","src->f.buf[0]","libavcodec/h264_picture.c",0x49);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int *)(param_3 + 0x5e0) = param_3;
  *(int *)(param_2 + 0x5e0) = param_2;
  iVar1 = FUN_003439b4(param_2 + 0x5e0,param_3 + 0x5e0);
  if (-1 < iVar1) {
    uVar2 = av_buffer_ref(*(undefined4 *)(param_3 + 0x5ec));
    uVar3 = *(undefined4 *)(param_3 + 0x604);
    *(undefined4 *)(param_2 + 0x5ec) = uVar2;
    iVar4 = av_buffer_ref(uVar3);
    *(int *)(param_2 + 0x604) = iVar4;
    if (iVar4 != 0 && *(int *)(param_2 + 0x5ec) != 0) {
      uVar2 = *(undefined4 *)(param_3 + 0x608);
      *(undefined4 *)(param_2 + 0x5f0) = *(undefined4 *)(param_3 + 0x5f0);
      *(undefined4 *)(param_2 + 0x608) = uVar2;
      piVar7 = (int *)(param_2 + 0x5f4);
      puVar9 = (undefined4 *)(param_3 + 0x5f4);
      do {
        puVar10 = puVar9 + 1;
        iVar4 = av_buffer_ref(*puVar9);
        *piVar7 = iVar4;
        iVar4 = av_buffer_ref(puVar9[8]);
        piVar7[8] = iVar4;
        if (iVar4 == 0 || *piVar7 == 0) goto LAB_0013a6cc;
        iVar4 = puVar9[10];
        piVar7[2] = puVar9[2];
        piVar7[10] = iVar4;
        piVar7 = piVar7 + 1;
        puVar9 = puVar10;
      } while (puVar10 != (undefined4 *)(param_3 + 0x5fc));
      if (*(int *)(param_3 + 0x610) != 0) {
        iVar4 = av_buffer_ref(*(undefined4 *)(param_3 + 0x60c));
        *(int *)(param_2 + 0x60c) = iVar4;
        if (iVar4 == 0) goto LAB_0013a6cc;
        *(undefined4 *)(param_2 + 0x610) = *(undefined4 *)(iVar4 + 4);
      }
      *(undefined4 *)(param_2 + 0x624) = *(undefined4 *)(param_3 + 0x624);
      *(undefined4 *)(param_2 + 0x628) = *(undefined4 *)(param_3 + 0x628);
      memcpy((void *)(param_2 + 0x640),(void *)(param_3 + 0x640),0x200);
      uVar2 = *(undefined4 *)(param_3 + 0x844);
      uVar3 = *(undefined4 *)(param_3 + 0x848);
      uVar5 = *(undefined4 *)(param_3 + 0x84c);
      *(undefined4 *)(param_2 + 0x840) = *(undefined4 *)(param_3 + 0x840);
      *(undefined4 *)(param_2 + 0x844) = uVar2;
      *(undefined4 *)(param_2 + 0x848) = uVar3;
      *(undefined4 *)(param_2 + 0x84c) = uVar5;
      uVar6 = *(undefined4 *)(param_3 + 0x630);
      uVar8 = *(undefined4 *)(param_3 + 0x634);
      uVar2 = *(undefined4 *)(param_3 + 0x638);
      uVar3 = *(undefined4 *)(param_3 + 0x63c);
      *(undefined4 *)(param_2 + 0x62c) = *(undefined4 *)(param_3 + 0x62c);
      uVar5 = *(undefined4 *)(param_3 + 0x850);
      *(undefined4 *)(param_2 + 0x630) = uVar6;
      uVar6 = *(undefined4 *)(param_3 + 0x854);
      *(undefined4 *)(param_2 + 0x634) = uVar8;
      uVar8 = *(undefined4 *)(param_3 + 0x858);
      *(undefined4 *)(param_2 + 0x638) = uVar2;
      uVar2 = *(undefined4 *)(param_3 + 0x85c);
      *(undefined4 *)(param_2 + 0x63c) = uVar3;
      uVar3 = *(undefined4 *)(param_3 + 0x86c);
      *(undefined4 *)(param_2 + 0x850) = uVar5;
      uVar5 = *(undefined4 *)(param_3 + 0x870);
      *(undefined4 *)(param_2 + 0x854) = uVar6;
      uVar6 = *(undefined4 *)(param_3 + 0x874);
      *(undefined4 *)(param_2 + 0x86c) = uVar3;
      *(undefined4 *)(param_2 + 0x85c) = uVar2;
      *(undefined4 *)(param_2 + 0x858) = uVar8;
      *(undefined4 *)(param_2 + 0x870) = uVar5;
      *(undefined4 *)(param_2 + 0x874) = uVar6;
      uVar2 = *(undefined4 *)(param_3 + 0x864);
      uVar3 = *(undefined4 *)(param_3 + 0x868);
      *(undefined4 *)(param_2 + 0x860) = *(undefined4 *)(param_3 + 0x860);
      *(undefined4 *)(param_2 + 0x864) = uVar2;
      *(undefined4 *)(param_2 + 0x868) = uVar3;
      return 0;
    }
  }
LAB_0013a6cc:
  FUN_0013a4e4(param_1,param_2);
  return iVar1;
}
