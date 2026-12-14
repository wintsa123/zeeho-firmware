// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00080314、FUN_00080254、av_reallocp，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00081292，根据条件分支处理。
// 名称：FUN_00081260
// 地址：0x81260
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00081260(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_bc [4];
  double local_b8;
  int local_ac;
  int local_a8;
  int iStack_a4;
  undefined1 auStack_a0 [128];

  if (*(int *)(param_2 + 4) == 0x14) {
    param_3 = param_3 & 1;
  }
  else {
    param_3 = 0;
  }
  if (param_3 != 0) {
    local_ac = *(int *)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x18) < 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_a8 = *(int *)(param_2 + 0x18) + local_ac;
    iStack_a4 = local_ac;
    iVar1 = FUN_00080314(&local_ac,auStack_a0,0x80,auStack_bc);
    if ((iVar1 < 0) || (iVar1 = FUN_00080254(&local_ac,&local_b8), iVar1 < 0)) goto LAB_00081292;
    iVar1 = *(int *)(param_1 + 0x108);
    if (*(int *)(param_1 + 0x10c) <= iVar1) {
      *(int *)(param_1 + 0x10c) = (iVar1 + 1) * 2;
      iVar1 = av_reallocp(param_1 + 0x104,(iVar1 + 1) * 0x10);
      if (iVar1 < 0) {
        *(undefined4 *)(param_1 + 0x108) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        goto LAB_00081292;
      }
      iVar1 = *(int *)(param_1 + 0x108);
    }
    iVar5 = *(int *)(param_1 + 0x104);
    uVar2 = av_strdup(auStack_a0);
    iVar3 = *(int *)(param_1 + 0x104);
    iVar4 = *(int *)(param_1 + 0x108);
    *(undefined4 *)(iVar5 + iVar1 * 8) = uVar2;
    if (*(int *)(iVar3 + iVar4 * 8) == 0) {
      iVar1 = -0xc;
      goto LAB_00081292;
    }
    *(int *)(iVar3 + iVar4 * 8 + 4) = (int)(longlong)local_b8;
    *(int *)(param_1 + 0x108) = iVar4 + 1;
  }
  iVar1 = FUN_000803a8(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x1c),
                       param_1 + 0xc,param_1 + 0x14);
LAB_00081292:
  FUN_00080608(param_2);
  return iVar1;
}
