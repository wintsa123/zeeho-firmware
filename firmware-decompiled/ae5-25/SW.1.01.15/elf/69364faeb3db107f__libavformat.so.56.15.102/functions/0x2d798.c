// 功能：实现 ffurl_write：设置、写入或发送数据；调用 SBORROW4、FUN_0002d788、av_gettime_relative、CARRY4、av_usleep，操作全局量 LAB_0002d812、LAB_0002d85c，根据条件分支处理，包含循环遍历。
// 名称：ffurl_write
// 地址：0x2d798
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint ffurl_write(int param_1,int param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 local_38;

  if (-1 < *(int *)(param_1 + 0x10) << 0x1e) {
    return 0xfffffffb;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar5 = iVar3;
  if (iVar3 != 0) {
    iVar5 = iVar3 - param_3;
  }
  if (iVar5 < 0 == (iVar3 != 0 && SBORROW4(iVar3,param_3))) {
    uVar4 = 0;
    iVar5 = 5;
    local_38 = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x10);
    while ((int)uVar4 < param_3) {
      while( true ) {
        do {
          iVar3 = FUN_0002d788(param_1 + 0x20);
          if (iVar3 != 0) {
            return 0xabb6a7bb;
          }
          uVar1 = (*pcVar2)(param_1,param_2 + uVar4,param_3 - uVar4);
        } while (uVar1 == 0xfffffffc);
        if (*(int *)(param_1 + 0x10) << 0x1c < 0) {
          return uVar1;
        }
        if (uVar1 == 0xfffffff5) break;
        if ((int)uVar1 < 1) {
          if (((uint)(uVar1 != 0xdfb9b0bb) & uVar1 >> 0x1f) == 0) {
            uVar1 = uVar4;
          }
          return uVar1;
        }
        uVar4 = uVar4 + uVar1;
        if (iVar5 < 2) {
          iVar5 = 2;
        }
        if (param_3 <= (int)uVar4) goto LAB_0002d812;
      }
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x28) != 0) {
          if (local_38._4_4_ == 0 && (uint)local_38 == 0) {
            local_38 = av_gettime_relative();
          }
          else {
            uVar8 = av_gettime_relative();
            iVar3 = (int)((ulonglong)uVar8 >> 0x20);
            iVar6 = local_38._4_4_ +
                    *(int *)(param_1 + 0x2c) +
                    (uint)CARRY4((uint)local_38,*(uint *)(param_1 + 0x28));
            bVar7 = (uint)local_38 + *(uint *)(param_1 + 0x28) < (uint)uVar8;
            if ((int)((iVar6 - iVar3) - (uint)bVar7) < 0 !=
                (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar7))) goto LAB_0002d85c;
          }
        }
        av_usleep(1000);
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
  }
  else {
LAB_0002d85c:
    uVar4 = 0xfffffffb;
  }
LAB_0002d812:
  return uVar4;
}
