// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_002c2b8c、av_log、FUN_0013a4e4、abort、FUN_002c2c7c，使用字符串 "Attempt to start a frame outside SETUP state "，并访问全局量 LAB_001424b2，根据条件分支处理。
// 名称：FUN_00141e44
// 地址：0x141e44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00141e44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int local_38;
  int iStack_34;
  int local_30;
  undefined4 local_2c;

  iVar6 = -1;
  uVar10 = *(uint *)(param_1 + 0xe88);
  local_38 = 1 << (*(int *)(param_1 + 0x188c) - 1U & 0xff);
  local_2c = 0xffffffff;
  iStack_34 = 1 << (*(int *)(param_1 + 0x1890) - 1U & 0xff);
  local_30 = iStack_34;
  iVar1 = FUN_002c2b8c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Attempt to start a frame outside SETUP state\n");
  }
  else {
    piVar4 = *(int **)(param_1 + 0x608);
    iVar1 = 0;
    do {
      if ((*(int *)((int)piVar4 + iVar1 + 0x168) != 0) &&
         (*(int *)((int)piVar4 + iVar1 + 0x85c) == 0)) {
        FUN_0013a4e4(param_1);
        piVar4 = *(int **)(param_1 + 0x608);
      }
      iVar1 = iVar1 + 0x878;
    } while (iVar1 != 0x130e0);
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x60c) = 0;
    while (piVar4[0x5a] != 0) {
      if ((piVar4[0x216] != 0) && (-1 < piVar4[0x217] << 0x1d)) goto LAB_001424b2;
      iVar1 = iVar1 + 0x878;
      piVar4 = piVar4 + 0x21e;
      if (iVar1 == 0x130e0) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"no frame buffer available\n");
        return -0x41444e49;
      }
    }
    if (piVar4[0x216] != 0) {
LAB_001424b2:
      piVar4[0x216] = 0;
      FUN_0013a4e4(param_1);
      piVar4 = (int *)(*(int *)(param_1 + 0x608) + iVar1);
    }
    if (*(int *)(param_1 + 0xeb4) == 0) {
      iVar1 = *(int *)(&DAT_0002afcc + param_1);
    }
    else {
      iVar1 = 0;
    }
    iVar5 = *(int *)(&DAT_0002afcc + param_1);
    iVar3 = *(int *)(param_1 + 0xebc);
    iVar6 = *(int *)(&DAT_0008952c + param_1);
    iVar11 = *piVar4;
    piVar4[0x217] = iVar1;
    *(int *)(param_1 + 0xebc) = iVar3 + 1;
    piVar4[0x28] = iVar3;
    piVar4[0x215] = (uint)(iVar5 != 3);
    piVar4[0x21a] = iVar6;
    piVar4[0x15] = 0;
    piVar4[0x18d] = 0;
    piVar4[0x218] = 0;
    piVar4[0x219] = 0;
    if (iVar11 != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","!pic->f.data[0]","libavcodec/h264_slice.c",0xfc);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    piVar4[0x178] = (int)piVar4;
    iVar1 = FUN_002c2c7c(uVar2,piVar4 + 0x178,iVar1 != 0);
    if (iVar1 < 0) {
      FUN_0013a4e4(param_1,piVar4);
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x1444);
    iVar6 = *(int *)(param_1 + 0x143c);
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x2c8);
    *(int *)(param_1 + 0xea0) = piVar4[8];
    *(int *)(param_1 + 0xea4) = piVar4[9];
    piVar4[0x21b] = *(int *)(param_1 + 0x1438);
    piVar4[0x21d] = iVar1;
    piVar4[0x21c] = iVar6;
    if (iVar3 != 0) {
      if (piVar4[0x184] != 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","!pic->hwaccel_picture_private",
               "libavcodec/h264_slice.c",0x10c);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (*(int *)(iVar3 + 0x28) != 0) {
        iVar1 = av_buffer_allocz();
        piVar4[0x183] = iVar1;
        if (iVar1 == 0) {
          return -0xc;
        }
        piVar4[0x184] = *(int *)(iVar1 + 4);
      }
    }
    if (*(int *)(&DAT_0008962c + param_1) == 0) {
      iVar6 = *(int *)(param_1 + 0x66c8c);
      iVar5 = *(int *)(param_1 + 0x66c84);
      iVar1 = *(int *)(param_1 + 0x66c88);
      iVar11 = iVar5 * iVar6 + iVar6;
      iVar9 = iVar11 + 1;
      uVar2 = av_buffer_pool_init(iVar6 + iVar9,av_buffer_allocz);
      iVar3 = *(int *)(param_1 + 0x66c8c);
      *(undefined4 *)(&DAT_0008962c + param_1) = uVar2;
      uVar2 = av_buffer_pool_init((iVar9 + iVar3) * 4,av_buffer_allocz);
      *(undefined4 *)(&DAT_00089630 + param_1) = uVar2;
      uVar2 = av_buffer_pool_init((iVar1 * 4 * iVar5 + iVar5 + 1) * 0x10,av_buffer_allocz);
      *(undefined4 *)(&DAT_00089634 + param_1) = uVar2;
      iVar1 = av_buffer_pool_init((iVar11 - iVar6) * 4,av_buffer_allocz);
      *(int *)(&DAT_00089638 + param_1) = iVar1;
      if (((*(int *)(&DAT_0008962c + param_1) == 0) || (*(int *)(&DAT_00089630 + param_1) == 0)) ||
         (iVar1 == 0 || *(int *)(&DAT_00089634 + param_1) == 0)) {
        av_buffer_pool_uninit(&DAT_0008962c + param_1);
        av_buffer_pool_uninit(&DAT_00089630 + param_1);
        av_buffer_pool_uninit(&DAT_00089634 + param_1);
        av_buffer_pool_uninit(&DAT_00089638 + param_1);
        FUN_0013a4e4(param_1,piVar4);
        return -0xc;
      }
    }
    iVar1 = av_buffer_pool_get();
    uVar2 = *(undefined4 *)(&DAT_00089630 + param_1);
    piVar4[0x17b] = iVar1;
    iVar1 = av_buffer_pool_get(uVar2);
    piVar4[0x181] = iVar1;
    if (iVar1 == 0 || piVar4[0x17b] == 0) {
LAB_001424c8:
      FUN_0013a4e4(param_1,piVar4);
      return -0xc;
    }
    iVar3 = *(int *)(param_1 + 0x66c8c);
    iVar6 = *(int *)(piVar4[0x17b] + 4);
    piVar4[0x182] = *(int *)(iVar1 + 4) + iVar3 * 8 + 4;
    piVar4[0x17c] = iVar3 * 2 + 1 + iVar6;
    piVar7 = piVar4 + 0x17d;
    do {
      iVar1 = av_buffer_pool_get(*(undefined4 *)(&DAT_00089634 + param_1));
      uVar2 = *(undefined4 *)(&DAT_00089638 + param_1);
      piVar8 = piVar7 + 1;
      *piVar7 = iVar1;
      iVar1 = av_buffer_pool_get(uVar2);
      piVar7[8] = iVar1;
      if (iVar1 == 0 || *piVar7 == 0) goto LAB_001424c8;
      iVar6 = *(int *)(*piVar7 + 4);
      piVar7[10] = *(int *)(iVar1 + 4);
      piVar7[2] = iVar6 + 0x10;
      piVar7 = piVar8;
    } while (piVar8 != piVar4 + 0x17f);
    if (((*(int *)(&DAT_00089550 + param_1) == 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2c8) == 0))
       && (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 0x10) << 0x18)) {
      avpriv_color_frame(piVar4,&local_38);
    }
    *(int **)(param_1 + 0x60c) = piVar4;
    FUN_0013a4e4(param_1,param_1 + 0x610);
    FUN_0013a730(param_1 + 0x580,0);
    iVar6 = FUN_0013a544(param_1,param_1 + 0x610,*(undefined4 *)(param_1 + 0x60c));
    if (-1 < iVar6) {
      FUN_000da0ec(param_1 + 0x4fc);
      FUN_0013a730(param_1 + 0x5a0,0);
      FUN_0013a730(param_1 + 0x5c0,0);
      iVar12 = *(int *)(param_1 + 0xea0);
      iVar1 = 4 << (uVar10 & 0xff);
      iVar11 = iVar12 * 4;
      *(int *)(param_1 + 0x125c) = iVar11;
      *(int *)(param_1 + 0x1258) = iVar1;
      iVar6 = iVar12 * 8;
      *(int *)(param_1 + 0x1318) = iVar1;
      iVar3 = iVar12 * 0xc;
      iVar5 = 0xc << (uVar10 & 0xff);
      *(int *)(param_1 + 0x131c) = iVar6;
      *(undefined4 *)(param_1 + 0x1254) = 0;
      iVar9 = 8 << (uVar10 & 0xff);
      *(undefined4 *)(param_1 + 0x1314) = 0;
      *(int *)(param_1 + 0x1260) = iVar1 + iVar11;
      *(int *)(param_1 + 0x1320) = iVar1 + iVar11 + iVar11;
      *(int *)(param_1 + 0x1274) = iVar6;
      *(int *)(param_1 + 0x126c) = iVar11 + iVar9;
      *(int *)(param_1 + 0x132c) = iVar11 + iVar9 + iVar11;
      *(int *)(param_1 + 0x1264) = iVar9;
      *(int *)(param_1 + 0x1324) = iVar9;
      *(int *)(param_1 + 0x1330) = iVar11 + iVar11 + iVar5;
      *(int *)(param_1 + 0x1270) = iVar11 + iVar5;
      *(int *)(param_1 + 0x1268) = iVar5;
      *(int *)(param_1 + 0x1328) = iVar5;
      *(int *)(param_1 + 0x1278) = iVar1 + iVar6;
      *(int *)(param_1 + 0x1338) = iVar1 + iVar6 + iVar6;
      *(int *)(param_1 + 0x127c) = iVar3;
      *(int *)(param_1 + 0x1334) = iVar12 << 4;
      *(int *)(param_1 + 0x133c) = iVar12 * 0x18;
      *(int *)(param_1 + 0x1280) = iVar1 + iVar3;
      *(int *)(param_1 + 0x1340) = iVar1 + iVar3 + iVar3;
      *(int *)(param_1 + 0x1284) = iVar9 + iVar6;
      *(int *)(param_1 + 0x1344) = iVar9 + iVar6 + iVar6;
      *(int *)(param_1 + 0x1348) = iVar6 + iVar5 + iVar6;
      *(int *)(param_1 + 0x1288) = iVar5 + iVar6;
      *(int *)(param_1 + 0x128c) = iVar9 + iVar3;
      *(int *)(param_1 + 0x134c) = iVar9 + iVar3 + iVar3;
      *(int *)(param_1 + 0x1290) = iVar5 + iVar3;
      *(int *)(param_1 + 0x1350) = iVar3 + iVar5 + iVar3;
      iVar12 = *(int *)(param_1 + 0xea4);
      *(int *)(param_1 + 0x12d8) = iVar1;
      *(int *)(param_1 + 0x1298) = iVar1;
      *(int *)(param_1 + 0x1398) = iVar1;
      *(int *)(param_1 + 0x1358) = iVar1;
      *(undefined4 *)(param_1 + 0x12d4) = 0;
      *(undefined4 *)(param_1 + 0x1294) = 0;
      *(undefined4 *)(param_1 + 0x1394) = 0;
      *(undefined4 *)(param_1 + 0x1354) = 0;
      iVar6 = iVar12 * 8;
      iVar3 = iVar12 * 0xc;
      iVar11 = iVar12 * 4;
      *(int *)(param_1 + 0x12dc) = iVar11;
      *(int *)(param_1 + 0x129c) = iVar11;
      *(int *)(param_1 + 0x139c) = iVar6;
      *(int *)(param_1 + 0x135c) = iVar6;
      iVar11 = iVar11 + iVar1;
      *(int *)(param_1 + 0x12e0) = iVar11;
      *(int *)(param_1 + 0x12a0) = iVar11;
      *(int *)(param_1 + 0x13a0) = iVar11 + iVar11;
      *(int *)(param_1 + 0x1360) = iVar11 + iVar11;
      *(int *)(param_1 + 0x12e4) = iVar9;
      *(int *)(param_1 + 0x12a4) = iVar9;
      *(int *)(param_1 + 0x13a4) = iVar9;
      *(int *)(param_1 + 0x1364) = iVar9;
      *(int *)(param_1 + 0x12e8) = iVar5;
      *(int *)(param_1 + 0x12a8) = iVar5;
      *(int *)(param_1 + 0x13a8) = iVar5;
      iVar11 = iVar11 + iVar9;
      *(int *)(param_1 + 0x1368) = iVar5;
      *(int *)(param_1 + 0x12ec) = iVar11;
      *(int *)(param_1 + 0x12ac) = iVar11;
      *(int *)(param_1 + 0x13ac) = iVar11 + iVar11;
      *(int *)(param_1 + 0x136c) = iVar11 + iVar11;
      iVar11 = iVar11 + iVar5;
      *(int *)(param_1 + 0x13b0) = iVar11 + iVar11;
      *(int *)(param_1 + 0x12f0) = iVar11;
      *(int *)(param_1 + 0x12b0) = iVar11;
      *(int *)(param_1 + 0x1370) = iVar11 + iVar11;
      *(int *)(param_1 + 0x12f4) = iVar6;
      *(int *)(param_1 + 0x12b4) = iVar6;
      *(int *)(param_1 + 0x13b4) = iVar12 << 4;
      *(int *)(param_1 + 0x1374) = iVar12 << 4;
      *(int *)(param_1 + 0x12fc) = iVar3;
      *(int *)(param_1 + 0x12bc) = iVar3;
      *(int *)(param_1 + 0x13bc) = iVar12 * 0x18;
      iVar3 = iVar3 + iVar1;
      *(int *)(param_1 + 0x137c) = iVar12 * 0x18;
      iVar6 = iVar6 + iVar1;
      *(int *)(param_1 + 0x12f8) = iVar6;
      *(int *)(param_1 + 0x12b8) = iVar6;
      *(int *)(param_1 + 0x13b8) = iVar6 + iVar6;
      *(int *)(param_1 + 0x1378) = iVar6 + iVar6;
      *(int *)(param_1 + 0x1300) = iVar3;
      iVar6 = iVar6 + iVar9;
      iVar9 = iVar9 + iVar3;
      *(int *)(param_1 + 0x12c0) = iVar3;
      *(int *)(param_1 + 0x13c0) = iVar3 + iVar3;
      *(int *)(param_1 + 0x1380) = iVar3 + iVar3;
      *(int *)(param_1 + 0x1304) = iVar6;
      *(int *)(param_1 + 0x12c4) = iVar6;
      *(int *)(param_1 + 0x130c) = iVar9;
      *(int *)(param_1 + 0x13c4) = iVar6 + iVar6;
      iVar6 = iVar6 + iVar5;
      *(int *)(param_1 + 0x1384) = iVar6 + iVar6;
      iVar5 = iVar5 + iVar3;
      *(int *)(param_1 + 0x12cc) = iVar9;
      *(int *)(param_1 + 0x13cc) = iVar9 + iVar3;
      *(int *)(param_1 + 0x138c) = iVar9 + iVar3;
      *(int *)(param_1 + 0x13c8) = iVar6 + iVar6;
      *(int *)(param_1 + 5000) = iVar6 + iVar6;
      *(int *)(param_1 + 0x13d0) = iVar3 + iVar5;
      iVar6 = 0;
      *(int *)(param_1 + 0x1390) = iVar3 + iVar5;
      *(int *)(param_1 + 0x1308) = iVar6;
      *(int *)(param_1 + 0x12c8) = iVar6;
      *(int *)(param_1 + 0x1310) = iVar5;
      *(int *)(param_1 + 0x12d0) = iVar5;
      iVar1 = *(int *)(param_1 + 0x60c);
      *(undefined4 *)(iVar1 + 0x85c) = 0;
      *(undefined4 *)(iVar1 + 0x628) = 0x7fffffff;
      *(undefined4 *)(iVar1 + 0x624) = 0x7fffffff;
      *(undefined4 *)(param_1 + 0x89120) = 0;
    }
  }
  return iVar6;
}
