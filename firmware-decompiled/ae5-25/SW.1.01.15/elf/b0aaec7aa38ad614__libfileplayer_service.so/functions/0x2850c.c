// 功能：实现 FILE_GetResumeSaveInfo：设置、写入或发送数据；调用 BpFilePlayer::FILE_GetResumeSaveInfo、__android_log_print、open64、ioctl、close，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_GetResumeSaveInfo
// 地址：0x2850c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetResumeSaveInfo(spfileplayer::Resume_Data_Info*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetResumeSaveInfo(BpFilePlayer *this,Resume_Data_Info *param_1)

{
  BpFilePlayer BVar1;
  undefined4 uVar2;
  int __fd;
  int iVar3;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  uint uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 == (Resume_Data_Info *)0x0) {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Invalid input pResumeDataInfo to be NULL\n",
                        "FILE_GetResumeSaveInfo",0xc85);
    uVar2 = 0xffffffe8;
  }
  else {
    BVar1 = this[0x20];
    if ((byte)BVar1 == 0) {
      __android_log_print(3,"FilePlayerServer","[%s:%d] allocate resume buffer\n",
                          "FILE_GetResumeSaveInfo",0xc8a);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_44 = 0;
      local_3c = 0x10a0;
      local_2c = 0;
      local_34 = 0;
      uStack_28 = 0;
      uStack_38 = (uint)(byte)BVar1;
      uStack_30 = uStack_40;
      uStack_24 = uStack_40;
      __fd = open64("/dev/chunkmem",2,0);
      if (__fd < 0) {
        __android_log_print(6,"FilePlayerServer","[%s:%d] open chunkfd fail\n",
                            "FILE_GetResumeSaveInfo",0xca5);
      }
      else {
        iVar3 = ioctl(__fd,0xc024430c,&local_44);
        if (iVar3 < 0) {
          __android_log_print(6,"FilePlayerServer","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                              "FILE_GetResumeSaveInfo",0xc96);
          close(__fd);
          return 0xfffffff4;
        }
        *(undefined4 *)(this + 0x14) = uStack_40;
        *(undefined4 *)(this + 0x18) = local_44;
        *(undefined4 *)(this + 0x1c) = 0x1085;
        this[0x20] = (BpFilePlayer)0x1;
        close(__fd);
      }
    }
    uVar2 = 0;
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x1c);
  }
  return uVar2;
}
