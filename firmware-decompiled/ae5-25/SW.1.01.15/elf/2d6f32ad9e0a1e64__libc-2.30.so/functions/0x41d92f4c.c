// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2ee08、FUN_41e2f064，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：FUN_41d92f4c
// 地址：0x41d92f4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d92f4c(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar4;

  do {
    uVar4 = *param_1;
    switch(uVar4) {
    case 0:
      if (param_1[1] != 0) {
        if (param_1[1] != 1) {
switchD_41d92f58_default:
          return 0;
        }
        param_2 = param_1[2];
      }
      return param_2;
    case 1:
      iVar1 = FUN_41d92f4c(param_1[2],param_2,param_3,uVar4,param_4);
      return (uint)(iVar1 == 0);
    case 2:
      uVar2 = FUN_41d92f4c(param_1[2],param_2,param_3,uVar4,param_4);
      iVar1 = param_1[1];
      if (iVar1 == 0xf) {
        if (uVar2 != 0) {
          return 1;
        }
      }
      else {
        if (iVar1 != 0xe) {
          uVar3 = FUN_41d92f4c(param_1[3],param_2);
          switch(iVar1) {
          case 3:
            return uVar3 * uVar2;
          case 4:
            uVar2 = FUN_41e2ee08(uVar2,uVar3);
            return uVar2;
          case 5:
            FUN_41e2f064(uVar2,uVar3);
            return extraout_r1;
          case 6:
            return uVar2 + uVar3;
          case 7:
            return uVar2 - uVar3;
          case 8:
            return (uint)(uVar2 < uVar3);
          case 9:
            return (uint)(uVar3 < uVar2);
          case 10:
            return (uint)(uVar2 <= uVar3);
          case 0xb:
            return (uint)(uVar3 <= uVar2);
          case 0xc:
            return (uint)(uVar2 == uVar3);
          case 0xd:
            return (uint)(uVar2 != uVar3);
          default:
            return 0;
          }
        }
        if (uVar2 == 0) {
          return 0;
        }
      }
      iVar1 = FUN_41d92f4c(param_1[3],param_2);
      return (uint)(iVar1 != 0);
    case 3:
      iVar1 = FUN_41d92f4c(param_1[2],param_2,param_3,uVar4,param_4);
      if (iVar1 == 0) {
        iVar1 = 4;
      }
      else {
        iVar1 = 3;
      }
      param_1 = (undefined4 *)param_1[iVar1];
      param_3 = extraout_r2;
      break;
    default:
      goto switchD_41d92f58_default;
    }
  } while( true );
}
