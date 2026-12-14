// 功能：实现 dump_efuse_map_88xx：输出日志或调试信息；调用 event、FUN_000c00c6、cnv_efuse_state_88xx、idle，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：dump_efuse_map_88xx
// 地址：0xc01a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dump_efuse_map_88xx(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0xbc);
  iVar4 = *(int *)(param_1 + 0xe8);
  if ((param_2 == 2) && (1 < *(int *)(param_1 + 0x1d0) - 1U)) {
    iVar1 = 0x54;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","dump_efuse_map_88xx");
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]cfg = %d\n",param_2);
    if (*(int *)(param_1 + 0x150) == 2) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x14c) == 0) {
      if (*(int *)(param_1 + 0x1cc) == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Dump efuse in suspend\n");
      }
      *(undefined4 *)(param_1 + 0x150) = 1;
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 1;
      iVar1 = switch_efuse_bank_88xx(param_1,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000c00c6(param_1,param_2);
        if (iVar1 == 0) {
          if (*(char *)(param_1 + 0x214) == '\x01') {
            *(undefined4 *)(param_1 + 0x150) = 4;
            iVar5 = *(int *)(param_1 + 0x124);
            iVar1 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                              (*(undefined4 *)(param_1 + 0x120),iVar3);
            if (iVar1 == 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc!!\n");
              return 4;
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x54))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,0xff,iVar3);
            (**(code **)(*(int *)(param_1 + 300) + 100))
                      (*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
            iVar2 = iVar3 - iVar4;
            (**(code **)(*(int *)(param_1 + 300) + 0x50))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,iVar5,iVar2);
            iVar2 = iVar2 + 0x18;
            (**(code **)(*(int *)(param_1 + 300) + 0x50))
                      (*(undefined4 *)(param_1 + 0x120),iVar2 + iVar1,iVar5 + iVar2,iVar4 + -0x28);
            (**(code **)(*(int *)(param_1 + 300) + 0x68))
                      (*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
            (**(code **)(*(int *)(param_1 + 300) + 0x74))
                      (*(undefined4 *)(param_1 + 0x120),1,*(undefined4 *)(param_1 + 0x150),iVar1,
                       iVar3);
            *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfe;
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,iVar3);
          }
          iVar3 = cnv_efuse_state_88xx(param_1,0);
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","dump_efuse_map_88xx"
                      );
            iVar1 = 0;
          }
          else {
            iVar1 = 0x44;
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dump efuse!!\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank!!\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  return iVar1;
}
