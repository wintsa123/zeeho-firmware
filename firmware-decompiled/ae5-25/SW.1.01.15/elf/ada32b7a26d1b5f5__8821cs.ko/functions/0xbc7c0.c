// 功能：实现 dl_rsvd_page_88xx：处理相关业务逻辑；调用 pg，使用字符串 "[TRACE]pkt size = 0 "，并访问全局量 LAB_000bc8c8，根据条件分支处理。
// 名称：dl_rsvd_page_88xx
// 地址：0xbc7c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 dl_rsvd_page_88xx(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_4 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]pkt size = 0\n");
    uVar6 = 0x42;
  }
  else if (*(int *)(param_1 + 0x1dc) == 1) {
    uVar6 = 0x43;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x1dc) = 1;
    (**(code **)(iVar7 + 0xd4))(param_1,0x204,param_2 & 0xfff | 0x8000);
    uVar1 = (**(code **)(iVar7 + 200))(param_1,0x101);
    (**(code **)(iVar7 + 0xcc))(param_1,0x101,uVar1 & 0xff | 1);
    uVar2 = (**(code **)(iVar7 + 200))(param_1,0x422);
    (**(code **)(iVar7 + 0xcc))(param_1,0x422,uVar2 & 0xbf);
    iVar3 = (**(code **)(*(int *)(param_1 + 300) + 0x40))
                      (*(undefined4 *)(param_1 + 0x120),param_3,param_4);
    iVar5 = 1000;
    if (iVar3 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send rvsd pg(pltfm)!!\n");
      uVar6 = 0xd;
    }
    else {
      do {
        uVar4 = (**(code **)(iVar7 + 200))(param_1,0x205);
        if ((uVar4 & 0x80) != 0) {
          uVar6 = 0;
          goto LAB_000bc8c8;
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),10);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]bcn valid!!\n");
      uVar6 = 0x46;
    }
LAB_000bc8c8:
    (**(code **)(iVar7 + 0xd4))(param_1,0x204,*(ushort *)(param_1 + 0x1fa) | 0x8000);
    (**(code **)(iVar7 + 0xcc))(param_1,0x422,uVar2);
    (**(code **)(iVar7 + 0xcc))(param_1,0x101,uVar1);
    *(undefined4 *)(param_1 + 0x1dc) = 0;
  }
  return uVar6;
}
