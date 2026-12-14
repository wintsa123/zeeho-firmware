// 功能：实现 mask_log_efuse_88xx：输出日志或调试信息；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mask_log_efuse_88xx
// 地址：0xbff3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mask_log_efuse_88xx(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","mask_log_efuse_88xx");
  uVar5 = param_2[1];
  if (uVar5 == *(uint *)(param_1 + 0xc0)) {
    if ((uVar5 & 0xf) == 0) {
      if (param_2[3] == uVar5 >> 4) {
        iVar8 = *param_2;
        if (iVar8 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]map is NULL\n");
          uVar6 = 0x2c;
        }
        else {
          iVar7 = param_2[2];
          if (iVar7 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mask is NULL\n");
            uVar6 = 0x2c;
          }
          else {
            if (uVar5 != 0) {
              uVar5 = 0;
              do {
                bVar1 = *(byte *)(iVar7 + (uVar5 >> 4));
                if ((uVar5 & 8) == 0) {
                  uVar2 = (uint)(bVar1 >> 4);
                }
                else {
                  uVar2 = bVar1 & 0xf;
                }
                iVar3 = uVar5 + iVar8;
                uVar4 = 0;
                do {
                  if (((int)uVar2 >> (uVar4 & 0xff) & 1U) == 0) {
                    *(undefined1 *)(iVar3 + uVar4 * 2) = 0xff;
                    *(undefined1 *)(iVar3 + 1 + uVar4 * 2) = 0xff;
                  }
                  uVar4 = uVar4 + 1;
                } while (uVar4 != 4);
                uVar5 = uVar5 + 8 & 0xffff;
              } while (uVar5 < (uint)param_2[1]);
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","mask_log_efuse_88xx"
                      );
            uVar6 = 0;
          }
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mask size error\n");
        uVar6 = 3;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not multiple of 16\n");
      uVar6 = 3;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]map size error\n");
    uVar6 = 3;
  }
  return uVar6;
}
