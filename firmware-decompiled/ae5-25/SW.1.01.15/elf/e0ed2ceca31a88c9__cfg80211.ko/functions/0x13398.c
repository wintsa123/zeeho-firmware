// 功能：实现 cfg80211_upload_connect_keys：初始化、分配或创建对象并建立所需关联；调用 software_udf、netdev_err、kzfree，使用字符串 "failed to set defkey %d "，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_upload_connect_keys
// 地址：0x13398
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_upload_connect_keys(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x13442);
    (*pcVar1)();
  }
  iVar2 = param_1[0x18];
  if (iVar2 != 0) {
    iVar6 = param_1[4];
    uVar3 = 0;
    do {
      iVar5 = uVar3 * 0x14 + iVar2;
      if (*(int *)(iVar5 + 0x10) != 0) {
        iVar2 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x18))(iVar4,iVar6,uVar3 & 0xff,0,0,iVar5);
        if (iVar2 == 0) {
          iVar2 = param_1[0x18];
          if (*(uint *)(iVar2 + 0x84) == uVar3) {
            iVar2 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x24))(iVar4,iVar6,uVar3 & 0xff,1,1);
            if (iVar2 == 0) {
              iVar2 = param_1[0x18];
            }
            else {
              netdev_err(iVar6,"failed to set defkey %d\n",uVar3);
              iVar2 = param_1[0x18];
            }
          }
        }
        else {
          netdev_err(iVar6,"failed to set key %d\n",uVar3);
          iVar2 = param_1[0x18];
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    kzfree();
    param_1[0x18] = 0;
  }
  return;
}
