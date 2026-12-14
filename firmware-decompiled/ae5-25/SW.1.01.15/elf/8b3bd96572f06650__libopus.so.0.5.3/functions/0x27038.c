// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xac44、0xffffff96、0xffffff91，返回处理结果。
// 名称：FUN_00027038
// 地址：0x27038
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_00027038(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = param_1[2];
  if ((((iVar2 == 48000 ||
         (iVar2 == 0xac44 ||
         (iVar2 == 32000 ||
         (iVar2 == 24000 || (iVar2 == 16000 || (iVar2 == 8000 || iVar2 == 12000)))))) &&
       (iVar2 = param_1[5], iVar2 == 16000 || (iVar2 == 8000 || iVar2 == 12000))) &&
      (iVar3 = param_1[3], iVar3 == 16000 || (iVar3 == 8000 || iVar3 == 12000))) &&
     ((iVar5 = param_1[4], iVar5 == 16000 || (iVar5 == 8000 || iVar5 == 12000) &&
      (iVar5 <= iVar2 && iVar2 <= iVar3)))) {
    uVar4 = param_1[6] - 10;
    if (uVar4 < 0x1f) {
      uVar4 = ~(0x40000401U >> (uVar4 & 0xff)) & 1;
    }
    else {
      uVar4 = 1;
    }
    if (param_1[6] == 0x3c) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if ((uint)param_1[8] < 0x65) {
        if ((uint)param_1[0xb] < 2) {
          if ((uint)param_1[0xc] < 2) {
            if ((uint)param_1[10] < 2) {
              if ((*param_1 - 1U < 2) && (param_1[1] - 1U < 2 && param_1[1] <= *param_1)) {
                if ((uint)param_1[9] < 0xb) {
                  uVar1 = 0;
                }
                else {
                  uVar1 = 0xffffff96;
                }
              }
              else {
                uVar1 = 0xffffff91;
              }
            }
            else {
              uVar1 = 0xffffff95;
            }
          }
          else {
            uVar1 = 0xffffff93;
          }
        }
        else {
          uVar1 = 0xffffff94;
        }
      }
      else {
        uVar1 = 0xffffff97;
      }
    }
    else {
      uVar1 = 0xffffff99;
    }
  }
  else {
    uVar1 = 0xffffff9a;
  }
  return uVar1;
}
