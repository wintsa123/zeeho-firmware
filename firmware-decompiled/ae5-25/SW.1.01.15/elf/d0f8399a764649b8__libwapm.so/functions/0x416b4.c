// 功能：实现 WriteText：设置、写入或发送数据；调用 webrtc::FileWrapperImpl::WriteText、vfprintf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteText
// 地址：0x416b4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::WriteText(char const*, ...) */

int webrtc::FileWrapperImpl::WriteText(char *param_1,...)

{
  int iVar1;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((in_r1 != (char *)0x0) && (param_1[0xe] == '\0')) && (*(FILE **)(param_1 + 8) != (FILE *)0x0)
     ) {
    uStack_8 = in_r2;
    uStack_4 = in_r3;
    iVar1 = vfprintf(*(FILE **)(param_1 + 8),in_r1,&uStack_8);
    if (-1 < iVar1) {
      return iVar1;
    }
    (**(code **)(*(int *)param_1 + 0x18))(param_1);
  }
  return -1;
}
