// 功能：实现 position：处理相关业务逻辑；调用 QFunnyPlayerSessionPrivate::position、QMessageLogger::debug、s，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：position
// 地址：0x1a630
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::position() const */

void QFunnyPlayerSessionPrivate::position(void)

{
  int in_r0;
  char local_1c [8];
  char *local_14;

  if (*(int **)(in_r0 + 0x1c) == (int *)0x0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x0f';
    local_1c[5] = '\x03';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "qfunnyplayersession.cpp";
    QMessageLogger::debug(local_1c,"D/FPSession %s(%d):mFilePlayer is null","position");
  }
  else if (*(int *)(in_r0 + 0x2c) - 5U < 6) {
    (**(code **)(**(int **)(in_r0 + 0x1c) + 0x30))();
  }
  return;
}
