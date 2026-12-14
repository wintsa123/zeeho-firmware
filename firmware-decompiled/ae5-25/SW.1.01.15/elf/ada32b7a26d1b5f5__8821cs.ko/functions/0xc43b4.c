// 功能：实现 free_download_firmware_88xx：清理、释放相关资源或注销对象；调用 FUN_000c39f4、FUN_000c3e2a，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c445a，根据条件分支处理。
// 名称：free_download_firmware_88xx
// 地址：0xc43b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int free_download_firmware_88xx(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;

  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    iVar6 = *(int *)(param_1 + 0x128);
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","free_download_firmware_88xx"
              );
    iVar5 = FUN_000c39f4(param_1,param_3,param_4);
    if ((iVar5 == 0) && ((*(byte *)(param_3 + 0x18) & 0x10) != 0)) {
      uVar8 = *(uint *)(param_1 + 0x134);
      uVar7 = 0;
      if (param_2 != 0) {
        uVar7 = *(undefined2 *)(param_1 + 0x1fe);
        uVar2 = uVar8;
        if (0x7ff < uVar8) {
          uVar2 = 0x800;
        }
        *(uint *)(param_1 + 0x134) = uVar2;
      }
      uVar2 = (**(code **)(iVar6 + 200))(param_1,0x522);
      (**(code **)(iVar6 + 0xcc))(param_1,0x522,(uVar2 | 0xffffff80) & 0xff);
      iVar5 = FUN_000c3e2a(param_1,param_3,param_4,uVar7,1);
      if (iVar5 == 0) {
        iVar4 = *(int *)(param_1 + 0x128);
        iVar3 = 100;
        while (iVar1 = (**(code **)(iVar4 + 200))(param_1,0x1cf), iVar1 != 0) {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]0x1CF != 0\n");
            iVar5 = 7;
            goto LAB_000c445a;
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
        }
        (**(code **)(iVar4 + 0xcc))(param_1,0x1cf,0x80);
        iVar3 = 10000;
        while (iVar1 = (**(code **)(iVar4 + 200))(param_1,0x84), iVar1 != 0x80) {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]0x84 != 0x80\n");
            iVar5 = 7;
            goto LAB_000c445a;
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
        }
        (**(code **)(iVar4 + 0xcc))(param_1,0x84,0);
      }
LAB_000c445a:
      (**(code **)(iVar6 + 0xcc))(param_1,0x522,uVar2);
      *(uint *)(param_1 + 0x134) = uVar8;
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                 "free_download_firmware_88xx");
    }
  }
  else {
    iVar5 = 0x54;
  }
  return iVar5;
}
