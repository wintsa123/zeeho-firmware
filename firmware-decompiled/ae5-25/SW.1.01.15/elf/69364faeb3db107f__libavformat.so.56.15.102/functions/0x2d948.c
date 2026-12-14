// 功能：实现 ffurl_read_complete：查询、读取或获取所需数据；调用 FUN_0002d788、av_gettime_relative、CARRY4、SBORROW4、av_usleep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ffurl_read_complete
// 地址：0x2d948
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint ffurl_read_complete(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 local_38;

  if (-1 < *(int *)(param_1 + 0x10) << 0x1f) {
    return 0xfffffffb;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0xc);
  local_38 = 0;
  iVar5 = 5;
  uVar4 = 0;
  while( true ) {
    if (param_3 <= (int)uVar4) {
      return uVar4;
    }
    do {
      iVar1 = FUN_0002d788(param_1 + 0x20);
      if (iVar1 != 0) {
        return 0xabb6a7bb;
      }
      uVar2 = (*pcVar3)(param_1,param_2 + uVar4,param_3 - uVar4);
    } while (uVar2 == 0xfffffffc);
    if (*(int *)(param_1 + 0x10) << 0x1c < 0) break;
    if (uVar2 == 0xfffffff5) {
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x28) != 0) {
          if (local_38._4_4_ == 0 && (uint)local_38 == 0) {
            local_38 = av_gettime_relative();
          }
          else {
            uVar8 = av_gettime_relative();
            iVar1 = (int)((ulonglong)uVar8 >> 0x20);
            iVar6 = local_38._4_4_ +
                    *(int *)(param_1 + 0x2c) +
                    (uint)CARRY4((uint)local_38,*(uint *)(param_1 + 0x28));
            bVar7 = (uint)local_38 + *(uint *)(param_1 + 0x28) < (uint)uVar8;
            if ((int)((iVar6 - iVar1) - (uint)bVar7) < 0 !=
                (SBORROW4(iVar6,iVar1) != SBORROW4(iVar6 - iVar1,(uint)bVar7))) {
              return 0xfffffffb;
            }
          }
        }
        av_usleep(1000);
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    else {
      if ((int)uVar2 < 1) {
        if (((uint)(uVar2 != 0xdfb9b0bb) & uVar2 >> 0x1f) == 0) {
          uVar2 = uVar4;
        }
        return uVar2;
      }
      uVar4 = uVar4 + uVar2;
      if (iVar5 < 2) {
        iVar5 = 2;
      }
    }
  }
  return uVar2;
}
